#!/usr/bin/env python3
"""
Download iOS v1.0.7 IPA from archive.org
"""
import urllib.request
import os

# From archive.org listing: https://archive.org/download/ios6iphonecompatiblecollection/Prince%20of%20Persia%20-%20Warrior%20Within%20%28v1.0.7%29/
# File: PoP WW-(com.gameloft.POP)-1.0.7-(iOS_3.0)-45153fce6662acad23e19a9c9bf9366f.ipa
# Size: 549.1M

url = "https://archive.org/download/ios6iphonecompatiblecollection/Prince%20of%20Persia%20-%20Warrior%20Within%20%28v1.0.7%29/PoP%20WW-(com.gameloft.POP)-1.0.7-(iOS_3.0)-45153fce6662acad23e19a9c9bf9366f.ipa"
output = "tools/PoP_WW_v1.0.7.ipa"

print(f"Downloading from: {url}")
print(f"To: {output}")

# Check if already exists
if os.path.exists(output):
    size = os.path.getsize(output)
    print(f"File exists: {size:,} bytes ({size/1024/1024:.1f} MB)")
else:
    print("Starting download (549 MB)...")
    try:
        urllib.request.urlretrieve(url, output)
        size = os.path.getsize(output)
        print(f"Downloaded: {size:,} bytes ({size/1024/1024:.1f} MB)")
    except Exception as e:
        print(f"Error: {e}")
        print("Manual download required from:")
        print("https://archive.org/details/Prince_of_Persia__Warrior_Within_1.0.7_ios_3.0")

