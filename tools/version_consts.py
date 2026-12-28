#!/usr/bin/env python3
"""Make functions match in a 2001 release by finding what differs from v2.01 (run `make pal-2001` or
`make ntsc-u-2001` first).

  tools/version_consts.py [ntsc-u-2001] [--apply] [--seconds 65]     (Europe 2001 by default) try every function that does not match yet
  tools/version_consts.py --show LO HI                 word differences of those left LO to HI words away

For each function it tries the two compiler settings the 2001 releases had (no `.set noreorder` in the inline helpers, the
peephole optimiser on), then wraps constants in V2001(now, then): a constant that differs between the compiled code and the
original is looked up among the numbers in the source. Only functions whose code becomes identical (addresses aside) are
written with --apply; `make tracker` then proves them, and that the other versions did not change.
"""
import collections
import difflib
import itertools
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import compare_versions as C
import link_pal as L
import srcpaths

VERSION = next((v for v in sys.argv[1:] if v in L.VERSIONS), "pal-2001")
VD = ["VERSION_2001", "VERSION_JP"] if VERSION == "ntsc-j-2001" else ["VERSION_SAIGO"] if VERSION == "ntsc-j-saigo" else ["VERSION_2001"] if VERSION.startswith("ntsc") else ["VERSION_PAL", "VERSION_2001"]
ROOT, V = str(L.ROOT), 0x100000
os.chdir(ROOT)
ROM = C.load(*C.vers[VERSION])
rows = [l.split() for l in open(f"config/{VERSION}/functions.txt") if l[0] == "0" and l.split()[2] != "-"]
fm = {int(r[2], 0): int(r[0], 0) for r in rows}
fsz = {int(r[2], 0): int(r[1], 0) for r in rows}
src = {int(k[5:], 16): v for k, v in srcpaths.matched().items()}
top = C.top
VERH = '#include "version.h"\n'
SAVED = Path(f"build/{VERSION}/version_consts.json")


def comp(text,out,cc=None,defs=VD,name='in'):
    t=tempfile.mkdtemp(dir='/dev/shm');f=f'{t}/{name}.c';open(f,'w').write(text)
    try:
        h=text.split('\n',1)[0]
        if m:=re.match(r'/\* CC: ee-gcc (.*?) \*/',h):
            r=subprocess.run(['python3',f'{ROOT}/tools/eegcc.py',*m[1].split(),*['-D'+d for d in defs],f'-I{ROOT}/include','-c',f,'-o',out],capture_output=True,text=True)
            return None if r.returncode==0 else r.stderr+r.stdout
        m=re.match(r'/\* CFLAGS: (.*?) \*/',h);o=(m[1] if m else '-O2,p').split()
        if 'VERSION_PAL' in defs and (q:=re.search(r'^/\* PAL CFLAGS: (.*?) \*/',text,re.M)):o=q[1].split()
        if {'VERSION_PAL','VERSION_2001'}<=set(defs) and (q:=re.search(r'^/\* E01 CFLAGS: (.*?) \*/',text,re.M)):o=q[1].split()
        if 'VERSION_JP' in defs and (q:=re.search(r'^/\* JP CFLAGS: (.*?) \*/',text,re.M)):o=q[1].split()
        c='tools/mwcps2/mwccps2.exe';post=[]
        for k,a in(('--mwcc233',None),('--orig-mfc1','--mfc1'),('--asm-mark','--mark'),('--tu-context','--tu-context'),('--tu-callee','--tu-callee')):
            if k in o:
                o.remove(k)
                if a:post.append(a)
                else:c='tools/mwcps2-2.3.3/mwccps2.exe'
        c=cc or c
        cmd=['tools/wibo-x86_64',c,*o,*'-sym=on,elf -sdatathreshold 0 -str readonly -enum min -d DEBUG -cwd source'.split(),*[x for d in defs for x in('-d',d)],'-c',f,'-o',out]
        r=subprocess.run(cmd,capture_output=True,text=True,env={**os.environ,'MWCIncludes':'include'},timeout=60)
        if r.returncode:return r.stdout+r.stderr
        if post:
            r=subprocess.run(['python3','tools/mwcc_post.py',*post,out,out],capture_output=True,text=True)
            if r.returncode:return r.stderr
    except subprocess.TimeoutExpired:return 'timeout'
    finally:shutil.rmtree(t,ignore_errors=True)
def text_of(obj):
    d=Path(obj).read_bytes();sh=L.sections(d);i=next(i for i,x in enumerate(sh) if x[10]=='.text' and x[5]);x=sh[i]
    w=list(struct.unpack_from(f'<{x[5]//4}I',d,x[4]));mask=[0xffffffff]*len(w)
    for r in sh:
        if r[1]in(9,4) and r[7]==i:
            for k in range(r[4],r[4]+r[5],8 if r[1]==9 else 12):
                o,inf=struct.unpack_from('<II',d,k);ty=inf&255
                if ty in(4,):mask[o//4]=0xfc000000
                elif ty in(5,6,7):mask[o//4]=0xffff0000
                elif ty==2:mask[o//4]=0
    return w,mask
def nomf(t):
    h,_,b=t.partition('\n');return h.replace(' --orig-mfc1','').replace('--orig-mfc1 ','')+'\n'+b
def build(t):
    out=tempfile.mktemp(suffix='.o',dir='/dev/shm')
    try:
        if comp(nomf(t),out):return None
        return text_of(out)
    except Exception:return None
    finally:
        if os.path.exists(out):os.unlink(out)
def cmp(wm,s):
    """(cost, constant changes)"""
    if wm is None:return 9999,[]
    w,m=wm;w=list(w)
    while len(w)>2 and w[-1]==0 and w[-2]!=0x03e00008:w.pop()
    a=(fm[s]-V)//4;n=max(fsz[s]//4,1);g=list(struct.unpack_from(f'<{n}I',ROM,a*4))
    while len(g)>2 and g[-1]==0 and g[-2]!=0x03e00008:g.pop()
    if len(w)==len(g):
        al=[('r',0,len(w),0,len(g))]if all(top(x)==top(y) for x,y in zip(w,g)) else None
    else:al=None
    if al is None:al=[(t,i,j,k,l) for t,i,j,k,l in difflib.SequenceMatcher(None,[top(x) for x in w],[top(x) for x in g],False).get_opcodes()]
    cost=0;d=[]
    for t,i,j,k,l in al:
        if t in('r','equal'):
            for p,q in zip(range(i,j),range(k,l)):
                x,y=w[p],g[q]
                if (x^y)&m[p]:
                    if x>>26 in(1,4,5,6,7,20,21,22,23) or (x>>26==17 and x>>21&31==8):
                        if x>>16==y>>16 and len(w)!=len(g):continue
                    cost+=1;d.append((p,q))
        else:cost+=2*max(j-i,l-k)
    # constants
    out=[];S=lambda v:v-0x10000 if v&0x8000 else v
    for p,q in d:
        x,y=w[p],g[q];op=x>>26
        if op==0 and x>>11==y>>11 or op==0 and (x^y)&~0x7c0==0:
            a,b=x>>6&31,y>>6&31
            if x&63 in(0x3c,0x3e,0x3f):a+=32;b+=32
            out+= [(a,b),(1<<a,1<<b)];continue
        if x>>16!=y>>16 or op<8 or op in(16,17,18):continue
        if op==15:
            rt=x>>16&31;lo=lo2=0
            for z in range(1,7):
                if p+z<len(w) and q+z<len(g) and w[p+z]>>26>=0x1a and w[p+z]>>21&31==rt:
                    out.append(((x&0xffff)*65536+S(w[p+z]&0xffff),(y&0xffff)*65536+S(g[q+z]&0xffff)));break
            for z in range(1,9):
                if p+z<len(w) and q+z<len(g) and w[p+z]>>26 in(9,13) and w[p+z]>>21&31==rt:
                    f=(lambda v:v&0xffff) if w[p+z]>>26==13 else (lambda v:S(v&0xffff));lo=f(w[p+z]);lo2=f(g[q+z]);break
            out+=[((x&0xffff)*65536+lo,(y&0xffff)*65536+lo2),((x&0xffff)*65536,(y&0xffff)*65536)];continue
        if op in(9,13):
            rs=x>>21&31;hit=0
            for z in range(1,9):
                if p-z>=0 and q-z>=0 and w[p-z]>>26==15 and w[p-z]>>16&31==rs:
                    f=(lambda v:v&0xffff) if op==13 else (lambda v:S(v&0xffff))
                    out.append(((w[p-z]&0xffff)*65536+f(x),(g[q-z]&0xffff)*65536+f(y)));hit=1;break
            if hit:continue
        a,b=S(x&0xffff),S(y&0xffff);out.append((a,b))
        if op in(9,) or op>=0x1a:out.append((-a,-b))
        if op>=0x1a: # LOADHI: base formed by lui (+ addu)
            rs=x>>21&31
            for z in range(1,9):
                if p-z>=0 and q-z>=0 and w[p-z]>>26==15 and w[p-z]>>16&31==rs:
                    out.append(((w[p-z]&0xffff)*65536+a,(g[q-z]&0xffff)*65536+b));break
        if op in(10,11):out+=[(a-1,b-1)]
        if op in(8,9,12,13):out+=[(a&0xffff,b&0xffff)]
    return cost,list(dict.fromkeys(out))
TOK=re.compile(r'(?<![\w.])(?:0[xX][0-9a-fA-F]+[uUlL]*|\d+\.\d*(?:[eE][+-]?\d+)?[fF]?|\.\d+[fF]?|\d+[uUlL]*)(?![\w.])')
def fbits(v):
    try:return struct.unpack('<I',struct.pack('<f',v))[0]
    except OverflowError:return None
def tokens(t):
    out=[]
    for m in TOK.finditer(t):
        ls=t.rfind('\n',0,m.start())+1;line=t[ls:t.find('\n',m.start())if t.find('\n',m.start())>0 else None]
        if line.lstrip().startswith('#') or line.startswith('/* '):continue
        if t[max(0,m.start()-60):m.start()].rfind('V2001(')>t[max(0,m.start()-60):m.start()].rfind(')'):continue
        x=m[0]
        if re.fullmatch(r'0[xX].*|\d+[uUlL]*',x):
            v=int(x.rstrip('uUlL'),0) if not re.fullmatch(r'0\d+',x.rstrip('uUlL')) else int(x.rstrip('uUlL'),8);out.append((m,v,0))
        else:out.append((m,fbits(float(x.rstrip('fF'))),1))
    return out
def fmt(tok,new,isf):
    if isf:
        f=struct.unpack('<f',struct.pack('<I',new&0xffffffff))[0]
        for p in range(1,10):
            r=f'{f:.{p}g}'
            if fbits(float(r))==new&0xffffffff:break
        r=repr(float(r));return r+('f' if tok[-1] in 'fF' else '')
    suf=re.search(r'[uUlL]*$',tok)[0] if not tok.lower().startswith('0x') else re.search(r'[uUlL]*$',tok)[0]
    return (f'0x{new:X}' if tok.lower().startswith('0x') and new>=0 else str(new))+suf
def ins(t):
    h=t.split('\n',1)
    if h[0].startswith('/*') and '*/' in h[0]:return h[0]+'\n'+VERH+h[1]
    return VERH+t
def T_reord(t):
    n=re.sub(r'(?<![\w.])\.set\s+noreorder\b','ASM_NOREORDER',t);n=re.sub(r'(?<![\w.])\.set\s+reorder\b','ASM_REORDER',n);return n
def T_peep(t):
    return re.sub(r'^#pragma peephole off[ \t]*$','#ifndef VERSION_2001\n#pragma peephole off\n#endif',t,flags=re.M)
TR={'reord':T_reord,'peep':T_peep}
def ensure(t):return t if 'version.h' in t else ins(t)
def solve2(s,T0,limit):
    t0=src[s].read_text(errors='replace');best=None;c0=None
    for n in range(3):
        for c in itertools.combinations(TR,n):
            t=t0
            for k in c:
                t1=TR[k](t)
                if t1==t:t=None;break
                t=t1
            if t is None:continue
            if c:t=ensure(t)
            r=cmp(build(t),s)
            if c0 is None:c0=r[0]
            if best is None or r[0]<best[0]:best=(r[0],c,t,r[1])
            if r[0]==0:return s,0,t,c0,c,''
    # constants on top of the best base
    c,k,t,ch=best;n=0;ed=0
    while c and ch and time.time()-T0<limit and ed<16 and n<220:
        bb=None;tk=tokens(t);seen=set();cand=[]
        for a,b in ch:
            hs=[(m,isf) for m,v,isf in tk if v is not None and (v&0xffffffff)==(a&0xffffffff)]
            for m,isf in hs:cand.append(([(m,isf)],b))
            if 1<len(hs)<=12:cand.append((hs,b))
        for hs,b in cand:
            key=(tuple(m.start() for m,_ in hs),b)
            if key in seen or n>220 or time.time()-T0>limit:continue
            seen.add(key);n+=1;x=t
            for m,isf in reversed(hs):x=x[:m.start()]+f'V2001({m[0]}, {fmt(m[0],b,isf)})'+x[m.end():]
            y=ensure(x);r=cmp(build(y),s)
            if r[0]<c and (bb is None or r[0]<bb[0]):bb=(r[0],r[1],y)
            if r[0]==0:break
        if not bb:break
        c,ch,t=bb;ed+=1
    return s,c,t,c0,k,ed
OD='tools/binutils-mips-ps2-decompals/mips-ps2-decompals-objdump'
def dis(ws):
    f=tempfile.mktemp(dir='/dev/shm');open(f,'wb').write(struct.pack(f'<{len(ws)}I',*ws))
    t=subprocess.run([OD,'-D','-z','-b','binary','-m','mips:5900','-EL','-M','no-aliases,gpr-names=eabi32',f],capture_output=True,text=True).stdout;os.unlink(f)
    return [re.sub(r'\s+',' ',l.split('\t',2)[2]).strip().replace('sll zero,zero,0x0','nop') for l in t.splitlines() if re.match(r'\s*[0-9a-f]+:\t',l)]


def show(lo, hi):
    left = open_functions()
    for s, c, t in sorted(json.loads(SAVED.read_text()), key=lambda r: r[1]):
        if s not in left or not lo <= c <= hi:
            continue
        w,m=build(t);w=list(w)
        while len(w)>2 and w[-1]==0 and w[-2]!=0x03e00008:w.pop();
        g=list(struct.unpack_from(f'<{fsz[s]//4}I',ROM,fm[s]-V));m=m[:len(w)]
        dw,dg=dis(w),dis(g)
        br=lambda x:x>>26 in(1,4,5,6,7,20,21,22,23) or (x>>26==17 and x>>21&31==8)
        al=difflib.SequenceMatcher(None,[top(x) for x in w],[top(x) for x in g],False).get_opcodes()
        print(f'== {s:08X} c{c} {src[s]}')
        for tt,i,j,k,l in al:
            if tt=='equal':
                for p,q in zip(range(i,j),range(k,l)):
                    if (w[p]^g[q])&m[p] and not(br(w[p]) and w[p]>>16==g[q]>>16):print(f'  {4*p:x}: {dw[p]} => {dg[q]}')
            else:print(f'  {4*i:x}: [{dw[i-1] if i else ""}] - '+' ; '.join(dw[i:j])+'  + '+' ; '.join(dg[k:l])+f' [{dw[j] if j<len(dw) else ""}]')


def open_functions():
    return {int(l[:8], 16) for l in open(f"build/{VERSION}/link/report.txt")}


def main():
    if "--show" in sys.argv:
        i = sys.argv.index("--show")
        return show(int(sys.argv[i + 1]), int(sys.argv[i + 2]))
    start, limit = time.time(), float(sys.argv[sys.argv.index("--seconds") + 1]) if "--seconds" in sys.argv else 65
    todo = [s for s in open_functions() if s in src and s in fsz and not L.is_asm(src[s]) and "CC: ee-gcc" not in L.read(src[s])[:20]]
    todo.sort(key=lambda s: fsz[s])
    with ThreadPoolExecutor(min(14, os.cpu_count() or 4)) as pool:
        result = list(pool.map(lambda s: solve2(s, start, limit), todo))
    SAVED.write_text(json.dumps([(s, c, t) for s, c, t, *_ in result]))
    exact = [(s, t) for s, c, t, *_ in result if c == 0]
    print(f"{len(todo)} functions tried, {len(exact)} identical now, {sum(c < r for _, c, _, r, *_ in result if c)} closer")
    if "--apply" not in sys.argv:
        return
    for s, t in exact:
        if t != L.read(src[s]):
            src[s].write_text(t, encoding="utf-8")
    # functions that match no longer count as changed code without a variant
    ok, p = {s for s, _ in exact}, Path(f"config/{VERSION}/functions.txt")
    lines = p.read_text().splitlines()
    for i, l in enumerate(lines):
        r = l.split()
        if l[:1] == "0" and r[3:] == ["changed"] and int(r[2], 0) in ok and not L.has_variant(L.read(src[int(r[2], 0)])):
            lines[i] = " ".join(r[:3])
    p.write_text("\n".join(lines) + "\n")


if __name__ == "__main__":
    L.select(VERSION)
    main()
