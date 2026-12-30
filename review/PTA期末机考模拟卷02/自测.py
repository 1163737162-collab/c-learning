"""C11 本地自测。只编译本文件夹里的题目，不修改源文件。"""
import json, re, subprocess, sys, tempfile, resource, os
from pathlib import Path

root = Path(__file__).resolve().parent
tests = json.loads((root/'.cases.json').read_text(encoding='utf-8'))
arg = sys.argv[1] if len(sys.argv) > 1 else ''
manual = len(sys.argv) > 2 and sys.argv[2] == 'run'
key = Path(arg).name.split('_')[0].upper() if arg else ''
if key not in ('', 'A', 'B') and key not in tests or manual and key not in tests:
    sys.exit('请打开单个 .c 题目，或在终端输入 python3 自测.py A01')
targets=[x for x in tests if x.startswith(key)]
def limit():
    resource.setrlimit(resource.RLIMIT_FSIZE,(131072,131072))
    resource.setrlimit(resource.RLIMIT_CORE,(0,0))
def norm(b):
    b=b.replace(b'\r\n',b'\n')
    if b.endswith(b'\n') and len(b)>1:
        b=b[:-1]
    return b
def desc(b):
    if not b: return '（没有输出）'
    s=b.decode('utf-8','replace').replace(' ','·').replace('\n','↵\n')
    return s[:500]+('…' if len(s)>500 else '')
ok=passed=pending=0
with tempfile.TemporaryDirectory(prefix='mock02-') as tmp:
    exe = str(Path(tmp)/'run')
    for q in targets:
        files=list(root.glob(q+'_*.c'))
        if len(files)!=1:
            print(q,'未找到唯一题目文件，请保留原文件名。'); continue
        file=files[0]
        src=file.read_text(encoding='utf-8')
        cleaned=re.sub(r'/\*.*?\*/|//[^\n]*','',src,flags=re.S)
        blanks=sorted(set(re.findall(r'\bBLANK_\d+\b',cleaned)))
        if blanks or not cleaned.strip():
            pending+=1
            print(q, '待填 '+', '.join(blanks) if blanks else '尚未编写');continue
        print(q,file.stem[4:],flush=True)
        r=subprocess.run(['cc','-std=c11','-Wall','-Wextra','-Wpedantic',str(file),'-o',exe,'-lm'])
        if r.returncode:
            print('编译失败，请先检查第一条错误。');continue
        if manual:
            print('请输入数据，输入结束后按回车。',flush=True)
            sys.exit(subprocess.run([exe],cwd=tmp).returncode)
        n=0;first=''
        for k,(a,b) in enumerate(tests[q],1):
            with open(Path(tmp)/'out','w+b') as f:
                try:
                    r=subprocess.run([exe],cwd=tmp,input=a.encode(),stdout=f,stderr=f,timeout=2,preexec_fn=limit)
                    f.seek(0);out=f.read()
                    if r.returncode==0 and norm(out)==norm(b.encode()):
                        n+=1;continue
                    why='输出不符' if not r.returncode else '异常退出，状态 '+str(r.returncode)
                except subprocess.TimeoutExpired:
                    why='运行超时，检查循环条件';out=b''
            if not first:
                first=f'第 {k} 组{why}（· 表示空格，↵ 表示换行）\n输入\n{a}预期\n{desc(b.encode())}\n实际\n{desc(out)}'
        print(f'通过 {n}/{len(tests[q])} 组')
        if first:print(first)
        ok+=int(n==len(tests[q]));passed+=n
if len(targets)>1:
    print(f'全通过 {ok}/{len(targets)} 题，待完成 {pending} 题，样例通过 {passed}/{sum(len(tests[t]) for t in targets)} 组。')
sys.exit(0 if ok==len(targets) else 1)
