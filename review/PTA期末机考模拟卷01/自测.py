"""在 VS Code 中运行此文件，逐题编译并对照用例。不会修改源文件。"""

from pathlib import Path
from subprocess import run, TimeoutExpired
from tempfile import TemporaryDirectory

ROOT = Path(__file__).resolve().parent
CASES = {
    "1-1": [
        ("102 88\n101 88", "101 88\n102 88"),
        ("1 90\n2 90", "1 90\n2 90"),
        ("7 0\n15 100", "15 100\n7 0"),
        ("500 89\n100 88", "500 89\n100 88"),
    ],
    "1-2": [
        ("4\n101 65 75\n102 90 88\n103 66 75\n104 40 78", "101 10\n104 38\n2"),
        ("0", "0"),
        ("2\n10 10 19\n11 80 60", "0"),
        ("1\n13 0 10", "13 10\n1"),
        ("3\n9 70 70\n8 8 88\n6 34 45", "8 80\n6 11\n2"),
    ],
    "2-1": [
        ("3 2\n80 90\n95 70\n95 91", "95 2 90.0\n91 3 83.7"),
        ("1 1\n0", "0 1 0.0"),
        ("2 3\n0 60 70\n0 90 70", "0 1 0.0\n90 2 75.0\n70 1 70.0"),
        ("3 1\n60\n60\n61", "61 3 60.3"),
        ("1 5\n0 75 8 90 100", "0 1 0.0\n75 1 75.0\n8 1 8.0\n90 1 90.0\n100 1 100.0"),
        ("30 1\n" + "0\n" * 29 + "90", "90 30 3.0"),
    ],
    "2-2": [
        ("A0 b3!-02x6", "03026\n5 11"),
        ("Hello!", "\n0 0"),
        ("", "\n0 0"),
        ("000", "000\n3 0"),
        ("7  2-1!", "721\n3 10"),
        ("9" * 100, "9" * 100 + "\n100 900"),
    ],
}


def check(key, cases, directory):
    source = next(ROOT.glob(key + "_*.c"))
    if "BLANK_" in source.read_text(encoding="utf-8").partition("*/")[2]:
        print(key, "还有空未填")
        return
    binary = directory / key
    build = run(["clang", "-std=c17", "-Wall", "-Wpedantic", source, "-o", binary])
    if build.returncode:
        print(key, "编译失败，请看上面的行号")
        return
    passed = 0
    first_error = None
    for index, (data, expected) in enumerate(cases, 1):
        try:
            result = run([binary], cwd=directory, input=data + "\n", capture_output=True,
                         text=True, errors="replace", timeout=2)
        except TimeoutExpired:
            print(key, "用例", index, "超时，检查循环是否能结束")
            return
        if result.returncode:
            print(key, "用例", index, "运行中断，退出码", result.returncode)
            return
        actual = result.stdout.removesuffix("\n")
        if actual == expected:
            passed += 1
        elif first_error is None:
            first_error = f"用例 {index}：输入 {data!r}，预期 {expected!r}，实际 {actual[:200]!r}"
    print(f"{key}  通过 {passed}/{len(cases)}")
    if first_error:
        print("  " + first_error)


with TemporaryDirectory() as temp:
    for number, tests in CASES.items():
        check(number, tests, Path(temp))
