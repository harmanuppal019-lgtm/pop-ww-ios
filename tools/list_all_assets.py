#!/usr/bin/env python3
"""List all asset files in the game installation"""
import os

base = r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within"

print("=== Game Installation Asset Inventory ===\n")

for root, dirs, files in os.walk(base):
    # Skip some directories
    if 'Uninstall' in root or '.git' in root:
        continue
    
    rel_root = os.path.relpath(root, base)
    if rel_root == '.':
        rel_root = ''
    
    for f in sorted(files):
        path = os.path.join(root, f)
        size = os.path.getsize(path)
        if size > 1024*1024:
            size_str = f"{size/1024/1024:.1f} MB"
        elif size > 1024:
            size_str = f"{size/1024:.1f} KB"
        else:
            size_str = f"{size} B"
        
        ext = os.path.splitext(f)[1].lower()
        print(f"  {rel_root}/{f}  [{size_str}]  ({ext})")

