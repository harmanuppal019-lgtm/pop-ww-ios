#!/usr/bin/env python3
import os
from datetime import datetime

report = []
report.append("# Experiment 2B Build Report\n")
report.append("**Date:** " + datetime.utcnow().strftime("%Y-%m-%d %H:%M:%S UTC"))
report.append("**Commit:** " + os.environ.get("GITHUB_SHA", "unknown"))
report.append("**Workflow:** " + os.environ.get("GITHUB_WORKFLOW", "unknown") + "\n")

report.append("## Device Build (arm64-apple-ios)\n")

def append_section(report, title, filepath, lines=20):
    if os.path.exists(filepath):
        report.append("### " + title + "\n")
        report.append("```\n")
        with open(filepath) as f:
            content = f.read().splitlines()
            for line in content[-lines:]:
                report.append(line)
        report.append("```\n")

append_section(report, "Link Result", "device-build/link.log", 20)
append_section(report, "Runtime Compile", "device-build/runtime_compile.log", 10)
append_section(report, "Runtime iOS Compile", "device-build/runtime_ios_compile.log", 10)
append_section(report, "Large Files Compile", "device-build/large_compile.log", 20)

report.append("\n## Simulator Build (arm64-apple-ios-simulator)\n")

append_section(report, "Link Result", "simulator-build/link.log", 20)
append_section(report, "Simulator Run (CRT Boot Test)", "simulator-build/simulator_run.log", 50)

with open("BUILD_REPORT.md", "w") as f:
    f.write("\n".join(report))

with open("BUILD_REPORT.md") as f:
    print(f.read())