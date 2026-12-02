#!/usr/bin/env python3
"""Extract files from prince.bf"""
import struct
import os

def read_u32(data, offset):
    return struct.unpack_from('<I', data, offset)[0]

def extract_prince_bf(bf_path, output_dir, max_files=20):
    print(f"=== Extracting from {bf_path} ===")

    with open(bf_path, 'rb') as f:
        data = f.read()

    os.makedirs(output_dir, exist_ok=True)

    file_count = read_u32(data, 8)
    entry_start = 24
    entry_size = 16
    header_end = entry_start + file_count * entry_size

    entries = []
    for i in range(file_count):
        off = entry_start + i * entry_size
        offset = read_u32(data, off)
        size = read_u32(data, off + 4)
        name_off = read_u32(data, off + 8)
        flags = read_u32(data, off + 12)
        entries.append((offset, size, name_off, flags))

    data_section_start = header_end

    valid_entries = [(i, offset, size, name_off, flags)
                     for i, (offset, size, name_off, flags) in enumerate(entries)
                     if offset != 0xFFFFFFFF and offset < len(data) - data_section_start and size > 0 and size < 100000000]

    print(f"Found {len(valid_entries)} valid entries")
    valid_entries.sort(key=lambda x: x[1])

    extracted = 0
    for idx, offset, size, name_off, flags in valid_entries:
        if extracted >= max_files:
            break

        abs_pos = data_section_start + offset

        if abs_pos + size > len(data):
            print(f"  [{idx}] SKIP: beyond file bounds")
            continue

        file_data = data[abs_pos:abs_pos + size]

        name_search_start = abs_pos + size
        name_end = data.find(b'\0', name_search_start)
        filename = f"file_{idx}_{offset}"
        if name_end != -1 and name_end - name_search_start < 256:
            potential_name = data[name_search_start:name_end].decode('ascii', errors='ignore')
            if potential_name and any(c.isalnum() for c in potential_name):
                filename = potential_name.replace('/', '_').replace('\', '_')

        filename = "".join(c for c in filename if c.isalnum() or c in '._-')
        if not filename:
            filename = f"file_{idx}"

        out_path = os.path.join(output_dir, filename)
        with open(out_path, 'wb') as f:
            f.write(file_data)

        print(f"  [{idx}] Extracted: {filename} ({size:,} bytes, offset 0x{offset:X})")
        extracted += 1

    print(f"\nExtracted {extracted} files to {output_dir}")

if __name__ == '__main__':
    base = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within"
    extract_prince_bf(
        os.path.join(base, "prince.bf"),
        "extracted_bf",
        max_files=30
    )
