/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 b[2048]; } El; typedef struct { El *data; s8 *tag; s32 n; s32 st; s32 dn; s32 rb; s8 p18[0x28]; s32 sema; s32 act; } Vb;
extern char D_003C9BF0[]; void func_002A9060(s32); void func_00281A90(char *); void func_00282270(s32); s32 func_002821A0(Vb *, s32); void func_002822F0(s8 *, s8 *, s32, s32); void func_001E9DF0(s32);
s32 func_00282690(Vb *f) {
    s32 i;
    s32 idx;
    s32 id;
    s32 last;
    u32 ch;
    s32 nw;
    s32 cons;
    s32 rs;
    s32 rn;
    nw = 0;
    func_002A9060(f->sema);
    if (f->act == 0) {
        func_00281A90(D_003C9BF0);
        return 0;
    }
    func_00282270(5);
    ch = *(volatile u32 *)0x1000B400;
    idx = func_002821A0(f, *(volatile u32 *)0x1000B410);
    cons = (idx + f->n - f->st) % f->n;
    f->st = (f->st + cons) % f->n;
    f->dn -= cons;
    rs = (f->st + f->dn) % f->n;
    rn = f->rb / 2048;
    f->rb %= 2048;
    if (rn > 0) {
        last = (f->n + (f->st + f->dn - 1)) % f->n;
        func_002822F0(f->tag + last * 16, (s8 *)f->data - -(last * 2048), 3, 0x80);
        nw = 1;
    }
    for (i = 0; i < rn; i++) {
        id = (i == rn - 1) ? 0 : 3;
        func_002822F0(f->tag + rs * 16, (s8 *)f->data - -(rs * 2048), id, 0x80);
        rs = (rs + 1) % f->n;
    }
    f->dn += rn;
    if (f->dn) {
        if (nw) {
            ch = (ch & 0xFFFFFFF) | 0x30000000;
        }
        func_00282270(ch | 0x100);
    }
    func_001E9DF0(f->sema);
    return 1;
}
