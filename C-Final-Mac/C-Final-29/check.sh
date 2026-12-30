#!/bin/bash
# macOS Bash 3.2 / Linux
set -eu
cd "$(dirname "$0")"
arg="${1:-}"
mode=test
if [ "$#" -gt 1 ]; then mode=$2; fi
case "$arg" in
    [0-9][0-9]) files=( [0-9][0-9]_*/"$arg"_*.c ); src="${files[0]}" ;;
    *.c) src=$arg ;;
    *) echo '请打开题目的 .c 文件，或输入 bash check.sh 01'; exit 2 ;;
esac
name=$(basename "$src")
id=$(printf '%.2s' "$name")
if [ ! -f "$src" ] || [ ! -d ".samples/$id" ]; then
    echo '没有找到题目。请使用 01 到 29 的两位题号。'; exit 2
fi
if ! command -v cc >/dev/null; then
    echo '找不到 cc。Mac 上可通过 xcode-select --install 安装命令行工具。'; exit 2
fi
tmp=$(mktemp -d "${TMPDIR:-/tmp}/c-final.XXXXXXXX")
trap 'rm -rf "$tmp"' EXIT
printf '\n%s\n' "$name"
if ! cc -std=c11 -E -P "$src" -o "$tmp/source.i"; then exit 1; fi
if ! grep -q '[^[:space:]]' "$tmp/source.i"; then
    echo '这题还只有题目注释。先写好程序，按 ⌘S 保存再运行。'; exit 2
fi
cc -std=c11 -Wall -Wextra -Wpedantic -g "$src" -o "$tmp/practice" -lm
if [ "$mode" = run ]; then
    case "$id" in 03|06) echo '本题无需输入。' ;; *) echo '请在下方输入测试数据，按回车结束每一行。' ;; esac
    "$tmp/practice"
    printf '\n'
    exit 0
fi
normalize() {
    LC_ALL=C awk '{sub(/[[:space:]]+$/, ""); print}' "$1"
}
ok=0
n=0
for input in ".samples/$id"/*.in; do
    n=$((n+1))
    expected="$(dirname "$input")/$n.out"
    rc=0
    (ulimit -t 4; ulimit -f 1024; "$tmp/practice") < "$input" > "$tmp/out" || rc=$?
    normalize "$tmp/out" > "$tmp/actual"
    normalize "$expected" > "$tmp/wanted"
    if [ "$rc" = 0 ] && cmp -s "$tmp/actual" "$tmp/wanted"; then
        printf '  ✓ 第 %d 组通过\n' "$n"
        ok=$((ok+1))
    else
        printf '  × 第 %d 组未通过（退出码 %d）\n输入\n' "$n" "$rc"
        if [ -s "$input" ]; then cat "$input"; else echo '（无输入）'; fi
        echo '预期输出'
        cat "$expected"
        echo '你的输出（最多显示前 1200 字节）'
        head -c 1200 "$tmp/out"
        printf '\n'
    fi
done
printf '共通过 %d / %d 组\n' "$ok" "$n"
[ "$ok" = "$n" ]
