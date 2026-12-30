#!/bin/bash
# 将随附的练习复制到个人学习目录，然后用 VS Code 打开。不会覆盖已有工程。
set -eu
here=$(cd "$(dirname "$0")" && pwd)
source_dir="$here/C-Final-29"
parent="$HOME/Developer/c-learning/review"
target="$parent/C-Final-29"
if [ -d "$target" ]; then
    printf '已有练习目录，直接打开，保留原文件。\n'
elif [ -e "$target" ] || [ -L "$target" ]; then
    printf '目标路径已被占用，未更改任何文件。\n%s\n' "$target"
    exit 1
else
    if [ ! -f "$source_dir/check.sh" ] || [ ! -f "$source_dir/.vscode/tasks.json" ] || [ ! -d "$source_dir/.samples/29" ]; then
        printf '请先完整解压，再从 C-Final-Mac 文件夹里打开本脚本。\n'
        exit 1
    fi
    mkdir -p "$parent"
    mkdir "$target"
    cp -R "$source_dir/." "$target/"
    printf '练习已放好。\n'
fi
printf '%s\n' "$target"
open -a "Visual Studio Code" "$target"
