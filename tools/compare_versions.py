#!/usr/bin/env python3
"""Estimate how much of the matched NTSC-U v2.01 code is already in the other versions of the game.

  tools/compare_versions.py [VERSION ...]     (reads the user's own executables and overlays in rom/; default: every other version)

Every NTSC-U function is searched in the other executables with its address parts masked. This is an estimate to plan
work with, not a match: very short functions can be found by chance, and only a link proves a version.
"in a version we build" also counts functions that equal the Director's Cut or 2001 variant of the function.
"""
import collections
import difflib
import re
import struct
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import link_pal as L

R = L.ROOT / "rom"


def norm(ws):
    """mask jal/j targets and address halves (lui in address range, and the low halves that use it)"""
    out=[];hi=set()
    for w in ws:
        op=w>>26;rs=w>>21&31;rt=w>>16&31;rd=w>>11&31;im=w&0xffff
        if op in(2,3): out.append(op<<26);continue
        if op==15 and 0x10<=im<=0x1f9: hi.add(rt);out.append(w&0xffff0000);continue
        if op in(8,9,13) and rs in hi:
            out.append(w&0xffff0000)
            if rt!=rs: hi.discard(rt)
            continue
        if op>=0x1a and rs in hi or op>=0x1a and rs==28 or op==9 and rs==28:
            out.append(w&0xffff0000);continue
        if op==0 and w&63 in(0x21,0x2d) and (rs in hi or rt in hi): hi.add(rd)
        out.append(w)
    return out
def words(b): return struct.unpack(f'<{len(b)//4}I',b[:len(b)//4*4])
def load(p):
    """the main section of an executable: the first PROGBITS section, loaded at 0x100000"""
    d=p.read_bytes();o,=struct.unpack_from('<I',d,32);n,=struct.unpack_from('<H',d,48)
    for i in range(n):
        _,t,_,a,off,sz=struct.unpack_from('<6I',d,o+40*i)
        if t==1 and a==0x100000: return d[off:off+sz]
    raise SystemExit(f'{p}: no section at 0x100000')
def exe(v): return next(p for p in sorted((R/v).iterdir()) if re.fullmatch(r'S[LC][A-Z]{2}_\d{3}\.\d\d',p.name))
us=load(exe('ntsc-u'))
BUILT=('pal-dc','ntsc-k','pal-2001','ntsc-u-2001','ntsc-j-2001','ntsc-j-saigo')
vers={d.name:(exe(d.name),) for d in sorted(R.iterdir()) if d.is_dir() and d.name not in('ntsc-u','pc')}  # pc: the Windows version, only for reference
def variants():
    """v2.01 address -> code of the function in the other versions we build"""
    out=collections.defaultdict(list)
    for v in BUILT:
        if not (R/v).is_dir(): continue
        d=load(exe(v))
        if v=='pal-dc':
            m=L.Shifts(L.ROOT/'config/pal-dc/shifts.txt')
            rows=[(m(s),size.get(s,e-s),s) for s,e in fs]
        else:
            rows=[l.split('#')[0].split() for l in open(L.ROOT/f'config/{v}/functions.txt')]
            rows=[(int(x[0],16),int(x[1],16),int(x[2],16)) for x in rows if len(x)>2 and x[2]!='-']
        for a,n,s in rows: out[s].append(d[a-0x100000:a-0x100000+n])
    return out
fs = L.functions()
size = L.us_sizes(*(L.ROOT / "asm/ntsc-u" / f for f in ("text.s", "text2.s")))
total = sum(size.get(s, e - s) for s, e in fs)
top=lambda w:(w>>26,w&63) if w>>26==0 else (w>>26,w>>21&31,w&63) if w>>26 in(16,17,18,28) else (w>>26,)
key=lambda ws:struct.pack(f'<{len(ws)}I',*[(w&0xfc000000 if w>>26 in(2,3) else w&0xffff0000 if w>>26>=8 and w>>26 not in(0x10,0x11,0x12,0x1c) else w) for w in ws])
def split(o):
    """functions of the other program: from jal targets and prologue-after-return"""
    st=set()
    n=len(o)
    for w in o:
        if w>>26==3:
            a=((w&0x3ffffff)*4-0x100000)//4
            if 0<=a<n: st.add(a)
    for i in range(n-3):
        if o[i]==0x03e00008:
            j=i+2
            while j<n and o[j]==0:j+=1
            st.add(j)
    return sorted(st)
ANY='in a version we build'
def work(v):
    o=words(load(exe(v)));alt=variants();ok=key(o);st=split(o)
    G=collections.defaultdict(list);wsz={}
    for a,b in zip(st,st[1:]):
        if 4<=b-a<8000:
            q=b
            while q>a and o[q-1]==0:q-=1
            t=[top(w) for w in o[a:q]]
            wsz[a]=t
            for i in range(0,len(t)-3): G[tuple(t[i:i+4])].append(a)
    r=collections.Counter();rb=collections.Counter();ex=collections.defaultdict(list)
    def same(f):
        k=key(f);nf=norm(f);p=ok.find(k);c=0
        while p>=0 and c<400:
            if p%4==0 and norm(o[p//4:p//4+len(f)])==nf: return True
            c+=1;p=ok.find(k,p+1)
        return False
    for s,e in fs:
        n=size.get(s,e-s);f=words(us[s-0x100000:s-0x100000+n]);k=key(f);nf=norm(f);p=ok.find(k);kind=None;c=0
        while p>=0 and c<400:
            if p%4==0:
                kind=kind or 'constants'
                if norm(o[p//4:p//4+len(f)])==nf: kind='same';break
            c+=1;p=ok.find(k,p+1)
        if kind is None:
            t=[top(w) for w in f];cn=collections.Counter()
            for i in range(0,len(t)-3):
                l=G.get(tuple(t[i:i+4]),())
                if len(l)<300:
                    for a in set(l): cn[a]+=1
            best=0;ba=None
            for a,_ in cn.most_common(4):
                q=difflib.SequenceMatcher(None,t,wsz[a],False).ratio()
                if q>best:best=q;ba=a
            kind='same instructions, other registers' if best>=.999 else 'close >=90%' if best>=.9 else 'partial 60-90%' if best>=.6 else 'not found'
            if n>300: ex[kind].append((hex(s),n,hex(ba*4+0x100000) if ba else None,round(best,3)))
        elif kind=='constants': ex[kind].append((hex(s),n,hex(p) if p>=0 else ''))
        r[kind]+=1;rb[kind]+=n
        if kind=='same' or any(same(words(x)) for x in alt[s] if len(x)>=8): r[ANY]+=1;rb[ANY]+=n
    return v,{k:(r[k],rb[k]) for k in r},{k:x[:12]+[len(x)] for k,x in ex.items()}

if __name__ == "__main__":
    vers = sys.argv[1:] or vers
    with ProcessPoolExecutor(min(7, len(vers))) as ex:
        for v, r, _ in ex.map(work, vers):
            print(v)
            for k, (n, b) in sorted(r.items(), key=lambda z: -z[1][1]):
                print(f"  {k:36}{n:6}{100 * n / len(fs):6.1f}% of functions{b:9}{100 * b / total:6.1f}% of bytes")
            a, o = ({str(p.relative_to(d)): p.stat().st_size for p in d.rglob("*.BIN")}
                    for d in (R / "ntsc-u/disc", R / v / "disc"))
            print(f"  overlays: {len(o)} of {len(a)}, {sum(o.get(n) == s for n, s in a.items())} of the same size; "
                  f"missing: {' '.join(sorted(a.keys() - o.keys())) or 'none'}")
            def masked(p):
                """an overlay with its address parts and pointers masked"""
                return [0x100000 if 0x100000 <= w < 0x2000000 else w for w in norm(words(p.read_bytes()))]
            same = [n for n in o if any((R / b / "disc" / n).exists() and masked(R / v / "disc" / n) == masked(R / b / "disc" / n)
                                        for b in ("ntsc-u", *BUILT) if b != v)]
            print(f"  overlays that equal one of a version we build, addresses aside: {len(same)} of {len(o)}")
