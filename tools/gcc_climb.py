"""Random hill climb for ee-gcc near misses. It needs the local work files in build/_s (shuf.py, drafts in g1/).

Usage: gcc_climb.py ADDR SECONDS [SEED] [DRAFT.c]
An exact match goes to build/_s/done1/, the best attempt to /tmp/gcl/ADDR_SEED/.
"""
import re,subprocess,sys,os,random,time,glob,difflib
sys.path.insert(0,"build/_s")
from shuf import orig
import struct
a,T=sys.argv[1],float(sys.argv[2]); random.seed(int(sys.argv[3]) if len(sys.argv)>3 else 1)
src=sys.argv[4] if len(sys.argv)>4 else "build/_s/g1/func_%s.c"%a
D="/tmp/gcl/%s_%s"%(a,sys.argv[3] if len(sys.argv)>3 else 1); os.makedirs(D,exist_ok=True)
CD=os.path.abspath("tools/ee-gcc/ee-gcc2.9-991111/bin/ee-gcc")
h0=open(src).readline(); C295=re.search(r"--cc(136|295)",h0)
t=re.sub(r"^/\*.*?\*/\n","",open(src).read())
if C295:  # 2.95.x: cc1.exe and as.exe through wibo, on source that is preprocessed once
    open(D+"/pp.c","w").write(t); t=subprocess.run([CD,"-E","-P",D+"/pp.c"],capture_output=True,text=True).stdout
    X=os.path.abspath("tools/ee-gcc/"+{"136":"ee-gcc2.95.3-136/lib/gcc-lib/ee/2.95.3","295":"ee-gcc2.95.2-273a/lib/gcc-lib/ee/2.95.2"}[C295[1]])
    WB=os.path.abspath("tools/wibo-x86_64")
# expand macros used in body? keep as is
i=[m.start() for m in re.finditer(r"^[^\n#]*?\bfunc_%s\([^;{]*\)\s*\{"%a,t,re.M)][-1]
H,B=t[:i],t[i:]
o=orig(a)
def disasm_words(p):
    d=open(p,"rb").read(); sh=struct.unpack_from("<I",d,32)[0]; n,sx=struct.unpack_from("<HH",d,48)
    S=[struct.unpack_from("<10I",d,sh+40*k) for k in range(n)]
    st=S[sx][4]; nm=lambda k:d[st+k:d.index(b"\0",st+k)].decode()
    N=[nm(s[0]) for s in S]; tx=N.index(".text"); w=list(struct.unpack_from("<%dI"%(S[tx][5]//4),d,S[tx][4]))
    sy=N.index(".symtab"); ss=S[S[sy][6]][4]; off=0
    for k in range(S[sy][5]//16):
        na,val,sz,info,oth,shn=struct.unpack_from("<IIIBBH",d,S[sy][4]+16*k)
        if d[ss+na:d.index(b"\0",ss+na)]==("func_"+a).encode(): off=val
    rl={}
    for q,s in enumerate(S):
        if N[q] in(".rel.text",".rela.text"):
            e=s[9] or 8
            for k in range(s[5]//e): rl[struct.unpack_from("<I",d,s[4]+e*k)[0]//4]=1
    return [(x,rl.get(k,0)) for k,x in enumerate(w)][off//4:]
BR=lambda W:(W>>26) in(4,5,6,7,20,21,22,23,1) 
def key(W,r):
    if r: return W&(0xFC000000 if W>>26 in(2,3) else 0xFFFF0000)
    return W
def score(p):
    w=disasm_words(p)
    while len(w)>len(o) and w[-1][0]==0: w.pop()
    n=len(o)
    if len(w)==n:
        ex=sum(key(W,r)!=key(q,r) for (W,r),q in zip(w,o))
        if ex==0: return 0
    # line diff with branch offsets masked; relocs approximated by lui/addiu masks
    Mo=[]; 
    for k,q in enumerate(o):
        Mo.append(q&0xFFFF0000 if BR(q) else q)
    rk=[ (W&0xFFFF0000 if BR(W) else key(W,r)) for W,r in w]
    ro={key(W,r) for W,r in w if r}
    Mo=[ (q&0xFFFF0000 if (q&0xFFFF0000) in ro else q&0xFC000000 if q>>26==3 else q) for q in Mo]
    rk=[q&0xFC000000 if q>>26==3 else q for q in rk]
    s=0
    for tg,i1,i2,j1,j2 in difflib.SequenceMatcher(None,Mo,rk,autojunk=False).get_opcodes():
        if tg!="equal": s+=max(i2-i1,j2-j1)
    return s*2+abs(len(w)-n)*3+1
FL=[["-O2","-G0"],["-O2","-G0","-fno-strict-aliasing"]]
if C295: FL=[f+[C295[0]] for f in FL]
F0=1 if "no-strict" in h0 else 0
cnt=0
def ev(st):
    global cnt; cnt+=1
    h,b,f=st; open(D+"/in.c","w").write(h+b)
    if C295:
        r=subprocess.run([WB,X+"/cc1.exe","-quiet",*FL[f][:-1],"-w","in.c","-o","in.s"],cwd=D,capture_output=True,stdin=subprocess.DEVNULL)
        if not r.returncode: r=subprocess.run([WB,X+"/as.exe","-O2","-mabi=eabi","in.s","-o","in.o"],cwd=D,capture_output=True,stdin=subprocess.DEVNULL)
    else: r=subprocess.run([CD,*FL[f],"-w","-c",D+"/in.c","-o",D+"/in.o"],capture_output=True,stdin=subprocess.DEVNULL)
    if r.returncode: return 9999
    try: return score(D+"/in.o")
    except Exception: return 9998
ST=re.compile(r"(?<=[;{}])(\s*(?!return|break|continue|goto|if|for|while|do|else|case|switch|default)[^;{}\"]*;)(\s*(?!return|break|continue|goto|if|for|while|do|else|case|switch|default)[^;{}\"]*;)")
TY=["s32","u32","s64","u64","s16","u16","u8","s8"]
def body(b): return b.index("{")+1
def mut(st):
    h,b,f=st; r=random.random()
    if r<0.36:
        ms=[]; p=0
        while True:
            m=ST.search(b,p)
            if not m: break
            ms.append(m); p=m.end(1)
        if not ms: return st
        m=random.choice(ms); b=b[:m.start()]+m[2]+m[1]+b[m.end():]
        if random.random()<0.35: return mut((h,b,f))
    elif r<0.39: f=random.randrange(len(FL))
    elif r<0.49:
        c=sorted(set(re.findall(r"\bfunc_[0-9A-F]{8}\b",b))-{"func_"+a})
        if c:
            q=random.choice(c); T2=["void","s32","u32","s64","void *","u8 *"]
            if re.search(r"\b%s\("%q,h): h=re.sub(r"(?m)(^|; ?)((?:static |extern )?)[\w ]+[ *]+%s\("%q,lambda m:m[1]+m[2]+random.choice(T2)+" %s("%q,h)
            else: h+=random.choice(T2)+" %s();\n"%q
    elif r<0.57:   # type of a local
        ms=list(re.finditer(r"\b(s32|u32|s64|u64|s16|u16|u8|s8) (?=\*?[a-z]\w*( = |[,;]))",b))
        if ms: m=random.choice(ms); b=b[:m.start()]+random.choice(TY[:4])+" "+b[m.end():]
    elif r<0.63:   # header field or global: volatile toggle / signedness
        ms=list(re.finditer(r"(volatile )?\b(s32|u32|s16|u16|s8|u8) (?=\*?[a-zA-Z_]\w*[,;\[])",h))
        if ms:
            m=random.choice(ms)
            if random.random()<0.6: h=h[:m.start()]+("" if m[1] else "volatile ")+m[2]+" "+h[m.end():]
            else: h=h[:m.start()]+(m[1] or "")+{"s32":"u32","u32":"s32","s16":"u16","u16":"s16","s8":"u8","u8":"s8"}[m[2]]+" "+h[m.end():]
    elif r<0.70:
        ms=list(re.finditer(r"(\w[\w>.\-]*) (\+|\*|\||==|!=|&|<|>) (\w[\w>.\-]*)",b))
        if ms: m=random.choice(ms); b=b[:m.start()]+"%s %s %s"%(m[3],{"<":">",">":"<"}.get(m[2],m[2]),m[1])+b[m.end():]
    elif r<0.75:
        ms=list(re.finditer(r"(?<=[;{])\s*((?:s32|u32|s64|s16|u8 \*|T \*|\w+ \*)\s*)([^;(={]*,[^;(={]*);",b))
        if ms:
            m=random.choice(ms); v=[x.strip() for x in m[2].split(",")]
            if "*" not in m[2]: random.shuffle(v); b=b[:m.start(1)]+m[1]+", ".join(v)+";"+b[m.end():]
    elif r<0.84:   # put a value in a new variable
        ms=list(re.finditer(r"(?<=[;{}])\s*([\w>.\-\[\]*()& ]+?) = ([^;={}]+);",b))
        ms=[m for m in ms if not re.match(r"(s32|u32|s64|u8|void|\w+ \*|\w+ \w)",m[1])]
        if ms:
            m=random.choice(ms); n="z%d"%random.randrange(1000); t1=random.choice(TY[:4]+["void *"])
            if random.random()<0.5: b=b[:m.start()]+" { %s %s = %s; %s = %s; }"%(t1,n,m[2],m[1],n)+b[m.end():]
            else:
                p=body(b); b=b[:p]+" %s %s;"%(t1,n)+b[p:m.start()]+" %s = %s; %s = %s;"%(n,m[2],m[1],n)+b[m.end():]
    elif r<0.89:   # assignment chains and casts
        ms=list(re.finditer(r"(?<=[;{}])(\s*[\w>.\-\[\]*]+) = (\w+);(\s*[\w>.\-\[\]*]+) = \2;",b))
        if ms: m=random.choice(ms); b=b[:m.start()]+random.choice(["%s =%s = %s;"%(m[1],m[3],m[2]),"%s =%s = %s;"%(m[3],m[1],m[2])])+b[m.end():]
    elif r<0.94:   # condition spelling
        ms=list(re.finditer(r"if \((\w[\w>.\-]*|!\w[\w>.\-]*|\w[\w>.\-]* [!=]= 0)\)",b))
        if ms:
            m=random.choice(ms); c=m[1]
            c=c[1:]+" == 0" if c[0]=="!" else "!"+c[:-5] if c.endswith("== 0") else c[:-5] if c.endswith("!= 0") else c+" != 0"
            b=b[:m.start()]+"if (%s)"%c+b[m.end():]
    else:   # swap whole declaration lines
        p=body(b); ds=re.match(r"((?:\s*(?:struct )?\w+ [*\w\[\], ]+(?: = [^;{]+)?;)+)",b[p:])
        if ds:
            L=re.findall(r"\s*[^;]+;",ds[1]); L=[x for x in L]
            if len(L)>1:
                i=random.randrange(len(L)-1); L[i],L[i+1]=L[i+1],L[i]; b=b[:p]+"".join(L)+b[p+ds.end():]
    return h,b,f
cur=(H,B,F0); s=ev(cur); best=(s,cur); print(a,"start",s,end=" "); t0=time.time(); last=t0
while time.time()-t0<T and best[0]>0:
    c=mut(cur)
    if c==cur: continue
    q=ev(c)
    if q<best[0]: best=(q,c); last=time.time()
    if q<=s or random.random()<0.02*(q<s+6): cur,s=c,q
    if time.time()-last>T/4: cur,s=best[1],best[0]; last=time.time()
print("best",best[0],"n",cnt)
h,b,f=best[1]; out="/* CC: ee-gcc %s */\n"%" ".join(FL[f])+h+b
open("%s/best_%d.c"%(D,best[0]),"w").write(out)
if best[0]==0: open("build/_s/done1/func_%s.c"%a,"w").write(out); print("MATCH",a)
