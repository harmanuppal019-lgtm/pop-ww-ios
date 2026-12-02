#!/usr/bin/env python3
"""
Parse sound.fat + sound.big - this format is clearer
"""
import struct
import os

def read_u32(data, offset):
    return struct.unpack_from('<I', data, offset)[0]

def read_u64(data, offset):
    return struct.unpack_from('<Q', data, offset)[0]

def parse_sound_fat(fat_path, big_path):
    with open(fat_path, 'rb') as f:
        fat_data = f.read()
    
    with open(big_path, 'rb') as f:
        big_data = f.read()
    
    print(f"sound.fat: {len(fat_data):,} bytes")
    print(f"sound.big: {len(big_data):,} bytes")
    print()
    
    # Parse FAT entries
    # Each entry seems to be: offset(8), size(4), unk(4), name(null-term)
    i = 0
    entries = []
    while i < len(fat_data):
        if i + 16 > len(fat_data):
            break
        offset = read_u64(fat_data, i)
        size = read_u32(fat_data, i + 8)
        unk = read_u32(fat_data, i + 12)
        
        # Find null-terminated name
        name_start = i + 16
        name_end = fat_data.find(b'\0', name_start)
        if name_end == -1 or name_end - name_start > 256:
            # Try to find next valid entry
            i += 1
            continue
        
        name = fat_data[name_start:name_end].decode('ascii', errors='ignore')
        entries.append((offset, size, unk, name))
        i = name_end + 1
        
        # Align to 4 bytes
        i = (i + 3) & ~3
    
    print(f"Parsed {len(entries)} sound entries:")
    print(f"{'#':>4} {'Offset':>12} {'Size':>10} {'Unk':>8} {'Name'}")
    print("-" * 80)
    
    ext_counts = {}
    total_size = 0
    for idx, (offset, size, unk, name) in enumerate(entries[:50]):
        print(f"{idx:>4} {offset:>12} {size:>10} {unk:>8} {name}")
        total_size += size
        if '.' in name:
            ext = name.split('.')[-1].lower()
            ext_counts[ext] = ext_counts.get(ext, 0) + 1
    
    print(f"\nTotal size of first 50 entries: {total_size:,} bytes")
    print(f"Extensions: {ext_counts}")
    
    # Verify first entry by reading from big file
    if entries:
        offset, size, unk, name = entries[0]
        print(f"\nVerifying first entry: {name}")
        print(f"  Offset in .big: {offset}, Size: {size}")
        if offset + size <= len(big_data):
            sample = big_data[offset:offset+min(64, size)]
            print(f"  First 64 bytes: {sample.hex()}")
        else:
            print(f"  ERROR: Offset+size exceeds file!")

if __name__ == '__main__':
    base = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within"
    parse_sound_fat(
        os.path.join(base, "Sound", "sound.fat"),
        os.path.join(base, "Sound", "sound.big")
    )
