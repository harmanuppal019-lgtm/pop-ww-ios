#!/usr/bin/env python3
"""
Generate build report for Experiment 2B.
"""

import os
import sys
import subprocess
import json

def run_cmd(cmd, cwd=None):
    try:
        result = subprocess.run(cmd, shell=True, capture_output=True, text=True, cwd=cwd)
        return result.returncode, result.stdout, result.stderr
    except Exception as e:
        return -1, "", str(e)

def check_file(path):
    if os.path.exists(path):
        size = os.path.getsize(path)
        return True, size
    return False, 0

def main():
    report = []
    report.append("# Experiment 2B Build Report\n")
    report.append(f"Generated: {subprocess.run(['date'], capture_output=True, text=True).stdout.strip()}\n")
    
    # Device build
    report.append("## Device Build (arm64-apple-ios)\n")
    device_app = "device-build/PopWW.app/Contents/MacOS/PopWW"
    exists, size = check_file(device_app)
    if exists:
        report.append(f"- Executable: **FOUND** ({size:,} bytes)\n")
        code, out, err = run_cmd(f"lipo -info {device_app}")
        if code == 0:
            report.append(f"- Architecture: {out.strip()}\n")
        code, out, err = run_cmd(f"nm {device_app} | grep f_00845817")
        if code == 0:
            report.append(f"- PE Entry Symbol (f_00845817): **FOUND**\n")
        else:
            report.append(f"- PE Entry Symbol (f_00845817): **NOT FOUND**\n")
        code, out, err = run_cmd(f"nm {device_app} | grep -c 'f_004'")
        if code == 0:
            report.append(f"- Translated Functions in Binary: {out.strip()}\n")
    else:
        report.append(f"- Executable: **NOT FOUND**\n")

    # Simulator build
    report.append("\n## Simulator Build (arm64-apple-ios-simulator)\n")
    sim_app = "simulator-build/PopWW.app/Contents/MacOS/PopWW"
    exists, size = check_file(sim_app)
    if exists:
        report.append(f"- Executable: **FOUND** ({size:,} bytes)\n")
        code, out, err = run_cmd(f"lipo -info {sim_app}")
        if code == 0:
            report.append(f"- Architecture: {out.strip()}\n")
        code, out, err = run_cmd(f"nm {sim_app} | grep f_00845817")
        if code == 0:
            report.append(f"- PE Entry Symbol (f_00845817): **FOUND**\n")
        else:
            report.append(f"- PE Entry Symbol (f_00845817): **NOT FOUND**\n")
        code, out, err = run_cmd(f"nm {sim_app} | grep -c 'f_004'")
        if code == 0:
            report.append(f"- Translated Functions in Binary: {out.strip()}\n")
    else:
        report.append(f"- Executable: **NOT FOUND**\n")
    
    # Simulator run log
    report.append("\n## Simulator CRT Boot Test\n")
    log_path = "simulator-build/simulator_run.log"
    exists, size = check_file(log_path)
    if exists:
        report.append(f"- Run Log: **FOUND** ({size:,} bytes)\n")
        with open(log_path, 'r') as f:
            content = f.read()
            lines = content.strip().split('\n')
            report.append("```\n")
            for line in lines[-50:]:
                report.append(f"{line}\n")
            report.append("```\n")
    else:
        report.append(f"- Run Log: **NOT FOUND**\n")

    # Compilation logs summary
    report.append("\n## Compilation Summary\n")
    for build_type in ["device", "simulator"]:
        report.append(f"\n### {build_type.capitalize()} Build\n")
        obj_dir = f"{build_type}-build/obj"
        if os.path.exists(obj_dir):
            obj_files = [f for f in os.listdir(obj_dir) if f.endswith('.o')]
            report.append(f"- Object files: {len(obj_files)}\n")
        log_dir = f"{build_type}-build"
        if os.path.exists(log_dir):
            for log_file in os.listdir(log_dir):
                if log_file.endswith('_compile.log') or log_file.endswith('_compile.log'):
                    log_path = os.path.join(log_dir, log_file)
                    with open(log_path, 'r') as f:
                        content = f.read()
                        if 'error:' in content.lower():
                            report.append(f"- **ERRORS in {log_file}**\n")
                        elif 'warning:' in content.lower():
                            report.append(f"- Warnings in {log_file}\n")
                        else:
                            report.append(f"- {log_file}: OK\n")
    
    # Link logs
    report.append("\n## Link Summary\n")
    for build_type in ["device", "simulator"]:
        log_path = f"{build_type}-build/link.log"
        exists, size = check_file(log_path)
        if exists:
            with open(log_path, 'r') as f:
                content = f.read()
            if 'error:' in content.lower() or 'undefined' in content.lower():
                report.append(f"- {build_type.capitalize()}: **LINK ERRORS**\n")
            else:
                report.append(f"- {build_type.capitalize()}: OK\n")
        else:
            report.append(f"- {build_type.capitalize()}: **LOG NOT FOUND**\n")
    
    # Write report
    with open("BUILD_REPORT.md", "w") as f:
        f.write(''.join(report))
    
    print("Build report generated: BUILD_REPORT.md")
    print(''.join(report))

if __name__ == "__main__":
    main()
