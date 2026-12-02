#!/usr/bin/env python3
"""
Full analysis of prince.bf - the main game archive
"""
import struct
import os

def read_u32(data, offset):
    return struct.unpack_from('<I', data, offset)[0]

def read_u64(data, offset):
    return struct.unpack_from('<Q', data, offset)[0]

def analyze_prince_bf(filepath):
    print(f"=== Full analysis of {filepath} ===")
    
    with open(filepath, 'rb') as f:
        data = f.read()
    
    print(f"File size: {len(data):,} bytes ({len(data)/1024/1024:.1f} MB)")
    print()
    
    # Header
    magic = data[:4]
    print(f"Magic: {magic!r}")
    version = read_u32(data, 4)
    file_count = read_u32(data, 8)
    total_size_field = read_u32(data, 12)
    unk1 = read_u32(data, 16)
    unk2 = read_u32(data, 20)
    print(f"Version: 0x{version:08X}")
    print(f"File count: {file_count}")
    print(f"Total size field: {total_size_field}")
    print(f"Unk1: 0x{unk1:08X}, Unk2: 0x{unk2:08X}")
    
    # Entries start at 24, each 16 bytes
    entry_start = 24
    entry_size = 16
    header_end = entry_start + file_count * entry_size
    print(f"Header ends at: {header_end:,} (0x{header_end:X})")
    
    # Parse all entries
    entries = []
    for i in range(file_count):
        off = entry_start + i * entry_size
        if off + entry_size > len(data):
            break
        offset = read_u32(data, off)
        size = read_u32(data, off + 4)
        name_off = read_u32(data, off + 8)
        flags = read_u32(data, off + 12)
        entries.append((offset, size, name_off, flags))
    
    print(f"\nParsed {len(entries)} entries")
    
    # Analyze entry patterns
    valid_entries = []
    bogus_entries = []
    for i, (offset, size, name_off, flags) in enumerate(entries):
        if offset == 0xFFFFFFFF or offset > len(data) or size > len(data):
            bogus_entries.append((i, offset, size, name_off, flags))
        else:
            valid_entries.append((i, offset, size, name_off, flags))
    
    print(f"Valid entries: {len(valid_entries)}")
    print(f"Bogus entries (0xFFFFFFFF offset): {len(bogus_entries)}")
    
    # Show first 20 bogus entries
    print("\nFirst 20 bogus entries:")
    for i, (idx, offset, size, name_off, flags) in enumerate(bogus_entries[:20]):
        print(f"  [{idx}] offset=0x{offset:08X} size=0x{size:08X} name_off=0x{name_off:08X} flags=0x{flags:08X}")
    
    # Show first 20 valid entries
    print("\nFirst 20 valid entries:")
    for i, (idx, offset, size, name_off, flags) in enumerate(valid_entries[:20]):
        print(f"  [{idx}] offset={offset:,} (0x{offset:X}) size={size:,} (0x{size:X}) name_off=0x{name_off:08X} flags=0x{flags:08X}")
    
    # The name_off values for bogus entries are small (like 233997, 5, 233996)
    # These likely point into the header area or a string table
    # Let's check what's at those offsets
    print("\nChecking name_off locations for bogus entries:")
    for idx, offset, size, name_off, flags in bogus_entries[:10]:
        if name_off < len(data):
            end = data.find(b'\0', name_off)
            if end != -1 and end - name_off < 100:
                name = data[name_off:end].decode('ascii', errors='ignore')
                print(f"  name_off=0x{name_off:X}: '{name}'")
            else:
                # Show raw bytes
                sample = data[name_off:name_off+32].hex()
                print(f"  name_off=0x{name_off:X}: {sample}...")
    
    # The valid entries have huge name_off values (like 4093831144) - beyond file size
    # This suggests name_off is not a file offset but something else
    # Or the data section has filenames embedded
    
    # Let's look at the data section (after header)
    data_start = header_end
    print(f"\nData section starts at: {data_start:,} (0x{data_start:X})")
    print(f"Data section size: {len(data) - data_start:,} bytes")
    
    # Search for filenames in data section
    print("\nSearching for known filenames in data section...")
    known_files = [
        b'UBISOFT.BIK', b'LOGOX', b'LOADIN', b'NAVMAP', 
        b'GO_BOSS', b'GO_CLAW', b'GO_GEN', b'GO_SLASH', b'GO_TRAP',
        b'UP_LIFE', b'UP_POWA', b'UP_POWB', b'UP_POWC', b'UP_POWD', b'UP_POWE', b'UP_SAND', b'UP_SNDW', b'UP_SNDWR',
        b'CREDITS', b'LOGORP', b'LOGOCRED'
    ]
    
    for fname in known_files:
        pos = data.find(fname, data_start)
        if pos != -1:
            print(f"  Found {fname.decode()} at 0x{pos:X} ({pos:,})")
            # Show context
            context_start = max(data_start, pos - 64)
            context = data[context_start:pos+len(fname)+64]
            # Try to find a size field before the name
            for i in range(len(context)-4, 0, -4):
                val = read_u32(context, i)
                if 1000 < val < 50000000:
                    print(f"    Possible size at relative offset {i}: {val:,} (0x{val:X})")
                    break

if __name__ == '__main__':
    base = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within"
    analyze_prince_bf(os.path.join(base, "prince.bf"))
