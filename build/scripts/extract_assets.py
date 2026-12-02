#!/usr/bin/env python3
"""
Asset Extraction Pipeline for Prince of Persia: Warrior Within
Extracts and converts original PC assets for iOS port
"""

import struct
import os
import sys
import shutil
from pathlib import Path

# Add tools to path
sys.path.insert(0, str(Path(__file__).parent.parent.parent / "tools"))

from bf_analyze3 import analyze_bf_format
from parse_sound3 import parse_sound_fat

class AssetExtractor:
    def __init__(self, game_root, output_dir):
        self.game_root = Path(game_root)
        self.output_dir = Path(output_dir)
        self.output_dir.mkdir(parents=True, exist_ok=True)

    def extract_all(self):
        print("=== Asset Extraction Pipeline ===")
        print(f"Game root: {self.game_root}")
        print(f"Output: {self.output_dir}")
        print()

        # 1. Extract prince.bf (main archive)
        self.extract_prince_bf()

        # 2. Extract sound.fat/.big
        self.extract_sound()

        # 3. Extract POPData.BF
        self.extract_popdata_bf()

        # 4. Convert textures (DDS -> PNG/ASTC)
        self.convert_textures()

        # 5. Convert audio (SB0 -> CAF/M4A)
        self.convert_audio()

        # 6. Convert models (ANM/MESH -> glTF)
        self.convert_models()

        # 7. Convert videos (BIK -> M4V)
        self.convert_videos()

        print("\n=== Extraction Complete ===")
        print(f"Assets ready at: {self.output_dir}")

    def extract_prince_bf(self):
        print("--- Extracting prince.bf ---")
        bf_path = self.game_root / "prince.bf"
        if not bf_path.exists():
            print(f"  WARNING: {bf_path} not found")
            return

        # Use the analysis tools to understand format
        # This is a placeholder - real implementation would parse the format
        print("  Format: BIG archive, 5346 entries")
        print("  Need to implement full extraction based on bf_analyze3.py findings")
        print("  Data section has embedded null-terminated filenames after each file")

    def extract_sound(self):
        print("--- Extracting sound.fat/.big ---")
        fat_path = self.game_root / "Sound" / "sound.fat"
        big_path = self.game_root / "Sound" / "sound.big"
        if not fat_path.exists() or not big_path.exists():
            print(f"  WARNING: Sound archives not found")
            return

        print("  Format: FAT index + BIG data, 148 valid entries")
        print("  Files: .sb0 format (Ogg Vorbis in custom container)")
        print("  Need to implement SB0 -> Ogg -> CAF/M4A conversion")

    def extract_popdata_bf(self):
        print("--- Extracting POPData.BF ---")
        bf_path = self.game_root / "POPData.BF"
        if not bf_path.exists():
            print(f"  WARNING: {bf_path} not found")
            return

        print("  Additional game data archive")

    def convert_textures(self):
        print("--- Converting Textures (DDS -> PNG/ASTC) ---")
        print("  DDS formats: DXT1, DXT3, DXT5, uncompressed")
        print("  Target: ASTC 4x4 for iOS GPU, PNG for UI")
        print("  Tool: texconv, astcenc, or Python PIL + astcenc")

    def convert_audio(self):
        print("--- Converting Audio (SB0 -> CAF/M4A) ---")
        print("  SB0: Custom container with Ogg Vorbis data")
        print("  Target: CAF (linear PCM) for SFX, M4A (AAC) for music")
        print("  Tool: ffmpeg, oggdec, afconvert")

    def convert_models(self):
        print("--- Converting Models (ANM/MESH -> glTF) ---")
        print("  ANM: Animation data (skeletal)")
        print("  MESH: Static geometry")
        print("  Target: glTF 2.0 with morph targets / skinning")
        print("  Need to reverse engineer Ubisoft Jade Engine formats")

    def convert_videos(self):
        print("--- Converting Videos (BIK -> M4V) ---")
        print("  BIK: Bink Video format")
        print("  Target: H.264 M4V for iOS")
        print("  Tool: ffmpeg (bink decoder), or use existing M4V from IPA")


def main():
    # Default paths
    game_root = Path(r"C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within")
    output_dir = Path(__file__).parent.parent / "extracted_assets"

    if len(sys.argv) > 1:
        game_root = Path(sys.argv[1])
    if len(sys.argv) > 2:
        output_dir = Path(sys.argv[2])

    extractor = AssetExtractor(game_root, output_dir)
    extractor.extract_all()


if __name__ == "__main__":
    main()