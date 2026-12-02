#!/usr/bin/env python3
"""
Parse sound.fat correctly - sequential variable-length entries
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
    
    # Parse sequentially: each entry is 16 bytes header + null-term name, 4-byte aligned
    i = 0
    entries = []
    while i + 16 <= len(fat_data):
        offset = read_u32(fat_data, i)
        size = read_u32(fat_data, i + 4)
        unk1 = read_u32(fat_data, i + 8)
        unk2 = read_u32(fat_data, i + 12)
        
        name_start = i + 16
        name_end = fat_data.find(b'\0', name_start)
        if name_end == -1:
            break
        
        name = fat_data[name_start:name_end].decode('ascii', errors='ignore')
        
        # Validate
        if offset < len(big_data) and size < 50000000:
            entries.append((offset, size, unk1, unk2, name))
        
        # Move to next entry (4-byte aligned after null terminator)
        i = (name_end + 1 + 3) & ~3
    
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
    
    # Verify first few entries with actual names
    named_entries = [e for e in entries if e[4] and not e[4].startswith('\x13')]
    print(f"\nNamed entries: {len(named_entries)}")
    for offset, size, unk1, unk2, name in named_entries[:10]:
        print(f"\nVerifying: {name} at offset {offset}, size {size}")
        if offset + size <= len(big_data):
            sample = big_data[offset:offset+min(128, size)]
            print(f"  First 128 bytes: {sample.hex()[:256]}...")
            if sample[:4] == b'RIFF':
                print("  -> RIFF/WAV format")
            elif sample[:4] == b'OggS':
                print("  -> OGG format")
            elif sample[:3] == b'ID3' or sample[:2] == b'\xFF\xFB':
                print("  -> MP3 format")
            elif sample[:4] == b'FORM':
                print("  -> AIFF/EA format")
        else:
            print(f"  ERROR: Beyond file bounds!")

if __name__ == '__main__':
    base = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within"
    parse_sound_fat(
        os.path.join(base, "Sound", "sound.fat"),
        os.path.join(base, "Sound", "sound.big")
    )
