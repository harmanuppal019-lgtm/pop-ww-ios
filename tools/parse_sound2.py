#!/usr/bin/env python3
"""
Parse sound.fat correctly - it's 32-bit offsets
"""
import struct
import os

def read_u32(data, offset):
    return struct.unpack_from('<I', data, offset)[0]

def parse_sound_fat(fat_path, big_path):
    with open(fat_path, 'rb') as f:
        fat_data = f.read()
    
    with open(big_path, 'rb') as f:
        big_data = f.read()
    
    print(f"sound.fat: {len(fat_data):,} bytes")
    print(f"sound.big: {len(big_data):,} bytes")
    print()
    
    # The format from hex dump:
    # Each entry: offset(4), size(4), unk1(4), unk2(4), name(null-term)
    # But names are variable length, so we need to parse sequentially
    
    i = 0
    entries = []
    while i < len(fat_data):
        if i + 16 > len(fat_data):
            break
        
        offset = read_u32(fat_data, i)
        size = read_u32(fat_data, i + 4)
        unk1 = read_u32(fat_data, i + 8)
        unk2 = read_u32(fat_data, i + 12)
        
        # Find name
        name_start = i + 16
        name_end = fat_data.find(b'\0', name_start)
        if name_end == -1 or name_end - name_start > 256:
            i += 1
            continue
        
        name = fat_data[name_start:name_end].decode('ascii', errors='ignore')
        
        # Validate: offset should be reasonable (< big file size)
        if offset < len(big_data) and size < 10000000:
            entries.append((offset, size, unk1, unk2, name))
            i = name_end + 1
            # Align to 4 bytes
            i = (i + 3) & ~3
        else:
            i += 1
    
    print(f"Parsed {len(entries)} valid sound entries:")
    print(f"{'#':>4} {'Offset':>12} {'Size':>10} {'Unk1':>8} {'Unk2':>8} {'Name'}")
    print("-" * 90)
    
    ext_counts = {}
    total_size = 0
    for idx, (offset, size, unk1, unk2, name) in enumerate(entries):
        print(f"{idx:>4} {offset:>12} {size:>10} {unk1:>8} {unk2:>8} {name}")
        total_size += size
        if '.' in name:
            ext = name.split('.')[-1].lower()
            ext_counts[ext] = ext_counts.get(ext, 0) + 1
    
    print(f"\nTotal size: {total_size:,} bytes")
    print(f"Extensions: {ext_counts}")
    
    # Verify first few entries
    for offset, size, unk1, unk2, name in entries[:5]:
        print(f"\nVerifying: {name} at offset {offset}, size {size}")
        if offset + size <= len(big_data):
            sample = big_data[offset:offset+min(128, size)]
            print(f"  First 128 bytes: {sample.hex()}")
            # Check if it's a known audio format
            if sample[:4] == b'RIFF':
                print("  -> RIFF/WAV format")
            elif sample[:4] == b'OggS':
                print("  -> OGG format")
            elif sample[:3] == b'ID3' or sample[:2] == b'\xFF\xFB':
                print("  -> MP3 format")
        else:
            print(f"  ERROR: Beyond file bounds!")

if __name__ == '__main__':
    base = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within"
    parse_sound_fat(
        os.path.join(base, "Sound", "sound.fat"),
        os.path.join(base, "Sound", "sound.big")
    )
