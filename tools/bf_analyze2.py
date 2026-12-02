#!/usr/bin/env python3
"""
Deeper analysis of .bf/.fat archive format
"""
import struct
import os

def read_u32(data, offset):
    return struct.unpack_from('<I', data, offset)[0]

def read_u16(data, offset):
    return struct.unpack_from('<H', data, offset)[0]

def analyze_fat(filepath):
    print(f"=== Analyzing FAT index: {filepath} ===")
    print(f"File size: {os.path.getsize(filepath):,} bytes")
    
    with open(filepath, 'rb') as f:
        data = f.read()
    
    print(f"First 256 bytes:")
    for i in range(0, min(256, len(data)), 16):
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

def analyze_bf_deep(filepath):
    print(f"\n=== Deep analysis of BIG: {filepath} ===")
    
    with open(filepath, 'rb') as f:
        data = f.read()
    
    # The header seems to have a different structure
    # Let's look at the first few hundred bytes more carefully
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
    
    # Search for file names in the data
    print("\n\nSearching for embedded filenames...")
    # Look for common extensions
    extensions = [b'.DDS', b'.dds', b'.BIK', b'.bik', b'.MGM', b'.mgm', 
                  b'.WAV', b'.wav', b'.OGG', b'.ogg', b'.MP3', b'.mp3',
                  b'.ANM', b'.anm', b'.MESH', b'.mesh', b'.TXT', b'.txt',
                  b'.LUA', b'.lua', b'.SCR', b'.scr']
    
    for ext in extensions:
        pos = 0
        count = 0
        while True:
            pos = data.find(ext, pos)
            if pos == -1:
                break
            # Look backwards for start of filename
            start = pos
            while start > 0 and data[start-1] != 0 and 32 <= data[start-1] <= 126:
                start -= 1
            end = pos + len(ext)
            while end < len(data) and data[end] != 0 and 32 <= data[end] <= 126:
                end += 1
            name = data[start:end].decode('ascii', errors='ignore')
            if len(name) > 3:
                print(f"  Found at 0x{pos:X}: {name}")
                count += 1
                if count >= 5:
                    break
            pos += 1
        if count > 0:
            print(f"  Total {ext.decode()} matches: {count}")

# Also check the sound archives
def analyze_sound_big(filepath):
    print(f"\n=== Analyzing sound.big ===")
    with open(filepath, 'rb') as f:
        data = f.read(1024)
    
    print(f"Size: {os.path.getsize(filepath):,} bytes")
    print("First 1024 bytes:")
    for i in range(0, min(1024, len(data)), 16):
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
    analyze_fat(os.path.join(base, "POPData.BF"))
    analyze_sound_big(os.path.join(base, "Sound", "sound.big"))
    analyze_bf_deep(os.path.join(base, "prince.bf"))
