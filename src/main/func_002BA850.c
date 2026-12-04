/* CC: ee-gcc -O2 -G0 */
typedef int s32;
typedef struct { s32 a; s32 b; } Pair;
typedef struct { char pad0[0xC]; s32 fC; char pad10[0x848]; s32 h858; } Ctx;
void func_002B9FE8(s32, Pair *);
void func_002BA808(s32);

void func_002BA850(Ctx *c, s32 v) {
    s32 h = c->h858;

    if (h != 0 && c != 0 && c->fC != 0) {
        Pair p;
        p.a = 0;
        p.b = v;
        func_002B9FE8(h, &p);
        return;
    }
    func_002BA808(v);
}
