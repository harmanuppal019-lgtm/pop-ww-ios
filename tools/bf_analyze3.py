#!/usr/bin/env python3
"""
Analyze the .bf format more carefully - the entries at the start seem bogus.
Let's look at the actual data section where filenames appear.
"""
import struct
import os

def read_u32(data, offset):
    return struct.unpack_from('<I', data, offset)[0]

def analyze_bf_data_section(filepath):
    print(f"=== Analyzing data section of {filepath} ===")
    
    with open(filepath, 'rb') as f:
        data = f.read()
    
    # The header ends around 85560 (24 + 5346 * 16)
    # But the first entries have bogus offsets (0xFFFFFFFF)
    # Let's look for the actual file data start
    
    # Search for "BIG" magic again - might be multiple archives concatenated
    positions = []
    pos = 0
    while True:
        pos = data.find(b'BIG\0', pos)
        if pos == -1:
            break
        positions.append(pos)
        pos += 1
    
    print(f"Found {len(positions)} BIG magic occurrences:")
    for p in positions:
        print(f"  0x{p:X} ({p:,})")
    
    # Look at the region around the first filename found (0x11BA2881)
    print("\nRegion around first UBISOFT.BIK reference (0x11BA2881):")
    start = max(0, 0x11BA2881 - 256)
    end = min(len(data), 0x11BA2881 + 256)
    for i in range(start, end, 16):
        line = f"{i:08X}: "
        for j in range(16):
            if i + j < len(data):
                line += f"{data[i+j]:02X} "
            else:
                line += "   "
        line += "  "
        for j in range(16):
            if i + j < len(data):
                c = data[i+j]
                line += chr(c) if 32 <= c <= 126 else "."
        print(line)
    
    # The format might be: file data chunks followed by filename strings
    # Let's look for a pattern: size, then data, then null-terminated name
    
    print("\n\nLooking for file entry pattern (size + data + name)...")
    # Scan for potential file entries in the data section
    # After the header (let's say after 100KB)
    header_end = 100000
    for i in range(header_end, min(header_end + 50000, len(data)), 4):
        # Check if this looks like a size field followed by data
        size = read_u32(data, i)
        if 100 < size < 10000000:  # Reasonable file size
            # Check if there's a null-terminated string after size + data
            name_pos = i + 4 + size
            if name_pos < len(data) - 4:
                # Look for a string
                end = data.find(b'\0', name_pos)
                if end != -1 and end - name_pos < 256:
                    name = data[name_pos:end].decode('ascii', errors='ignore')
                    if '.' in name and any(c.isalpha() for c in name):
                        print(f"  Candidate at 0x{i:X}: size={size}, name='{name}'")
                        # Verify by checking if data looks reasonable
                        break

def analyze_sound_fat(filepath):
    print(f"\n=== Analyzing sound.fat (index for sound.big) ===")
    with open(filepath, 'rb') as f:
        data = f.read()
    
    print(f"Size: {len(data):,} bytes")
    print("First 512 bytes:")
    for i in range(0, min(512, len(data)), 16):
        line = f"{i:04X}: "
        for j in range(16):
            if i + j < len(data):
                line += f"{data[i+j]:02X} "
            else:
                line += "   "
        line += "  "
        for j in range(16):
            if i + j < len(data):
                c = data[i+j]
                line += chr(c) if 32 <= c <= 126 else "."
        print(line)

if __name__ == '__main__':
    base = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within"
    analyze_bf_data_section(os.path.join(base, "prince.bf"))
    analyze_sound_fat(os.path.join(base, "Sound", "sound.fat"))
