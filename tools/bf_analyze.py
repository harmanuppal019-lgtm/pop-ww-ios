#!/usr/bin/env python3
"""
Prince of Persia: Warrior Within - .bf (BIG) Archive Analyzer
Reverse-engineers the Ubisoft BIG archive format used in prince.bf
"""
import struct
import sys
import os

BIG_MAGIC = b'BIG\0'

def read_u32(data, offset):
    return struct.unpack_from('<I', data, offset)[0]

def read_u16(data, offset):
    return struct.unpack_from('<H', data, offset)[0]

def analyze_bf(filepath):
    print(f"Analyzing: {filepath}")
    print(f"File size: {os.path.getsize(filepath):,} bytes")
    print()
    
    with open(filepath, 'rb') as f:
        data = f.read()
    
    # Check magic
    magic = data[:4]
    print(f"Magic: {magic!r} ({magic.hex()})")
    if magic != BIG_MAGIC:
        print("WARNING: Not a BIG archive!")
        return
    
    # Header parsing (based on observed structure)
    # Offset 4: version/flags
    version = read_u32(data, 4)
    print(f"Version/Flags: 0x{version:08X}")
    
    # Offset 8: file count
    file_count = read_u32(data, 8)
    print(f"File count: {file_count}")
    
    # Offset 12: total size / unknown
    total_size = read_u32(data, 12)
    print(f"Total size field: {total_size}")
    
    # Offset 16: unknown (often 0 or 0xFFFFFFFF)
    unk1 = read_u32(data, 16)
    unk2 = read_u32(data, 20)
    print(f"Unknown 1: 0x{unk1:08X}, Unknown 2: 0x{unk2:08X}")
    
    # Entries seem to start at offset 24
    # Each entry appears to be: offset (4), size (4), name_offset (4), flags (4) = 16 bytes
    entry_start = 24
    entry_size = 16
    
    print(f"\nFirst 20 entries:")
    print(f"{'#':>4} {'Offset':>12} {'Size':>12} {'NameOff':>10} {'Flags':>8}")
    print("-" * 55)
    
    entries = []
    for i in range(min(file_count, 50)):
        off = entry_start + i * entry_size
        if off + entry_size > len(data):
            break
        offset = read_u32(data, off)
        size = read_u32(data, off + 4)
        name_off = read_u32(data, off + 8)
        flags = read_u32(data, off + 12)
        entries.append((offset, size, name_off, flags))
        if i < 20:
            print(f"{i:>4} {offset:>12} {size:>12} {name_off:>10} 0x{flags:08X}")
    
    # Try to find the string table
    # Name offsets likely point to a string table at the end of the header
    print("\nLooking for string table...")
    
    # Check if name offsets are valid
    max_name_off = max(e[2] for e in entries) if entries else 0
    print(f"Max name offset: {max_name_off}")
    
    # Look for null-terminated strings near the end of header area
    header_end = entry_start + file_count * entry_size
    print(f"Header ends at: {header_end}")
    
    # Scan for strings after header
    if header_end < len(data):
        # Look for readable strings
        for i in range(header_end, min(header_end + 5000, len(data))):
            if data[i] != 0 and 32 <= data[i] <= 126:
                # Found potential string start
                j = i
                while j < len(data) and data[j] != 0 and 32 <= data[j] <= 126:
                    j += 1
                if j - i > 3:  # At least 4 chars
                    s = data[i:j].decode('ascii', errors='ignore')
                    if any(c.isalpha() for c in s):
                        print(f"  String at 0x{i:X}: '{s[:80]}'")
                        i = j
    
    # Analyze file types from extensions in names
    print("\nExtension analysis (from first 100 entries with readable names):")
    ext_counts = {}
    for offset, size, name_off, flags in entries[:100]:
        if name_off < len(data):
            # Read null-terminated string
            end = data.find(b'\0', name_off)
            if end != -1 and end - name_off < 256:
                name = data[name_off:end].decode('ascii', errors='ignore')
                if '.' in name:
                    ext = name.split('.')[-1].lower()
                    ext_counts[ext] = ext_counts.get(ext, 0) + 1
    
    for ext, count in sorted(ext_counts.items(), key=lambda x: -x[1]):
        print(f"  .{ext}: {count}")

if __name__ == '__main__':
    bf_path = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within\prince.bf"
    analyze_bf(bf_path)
