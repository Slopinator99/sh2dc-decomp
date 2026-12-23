/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern f32 D_0; void func_002BDBB8(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void func_002BDB88(f32 *, f32 (*)[4], f32 *); void func_002BDE38(f32 *, f32 *); void func_002BDE80(s32 *, f32 *); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDDA8(f32 *, f32 *, f32 *);
typedef union { u32 w[4]; u64 d[2]; u128 q; f32 f[4]; } Qw __attribute__((aligned(16))); typedef struct { f32 v[4], n[4], c[4], st[4], clip[4]; } Nd;
extern f32 D_0064DD10[4][4], D_010F6CD0[4][4], D_0064DCD0[4][4], D_010F6D50[4][4], D_0064DC90[4][4], D_00E829E0[4][4], D_0064DC50[4][4];
void func_002BDE48(f32 (*)[4], f32 (*)[4]); void func_0017A8C0(void *); void func_0017AB00(void *); u32 func_0017A7F0(f32 *, f32 (*)[4], f32 *); void func_002BE688(s32 *, f32 (*)[4], f32 *, s32); void func_0017AA20(void *, Nd *, s32); void func_0017AC90(void *, void *); void func_0017AF30(void *, s32, s32, Qw **); void func_0017A940(void *);
void func_0017B130(void *data, void **out, void **sci, s32 flag, s32 prim, s32 num) {
    Nd node;
    Qw *sciqwd;
    s32 vtx[4];
    s32 col[4];
    f32 tex[4];
    f32 clip[4];
    f32 color[4];
    Qw *qv;
    Qw *top;
    s32 j;
    s32 size;
    u32 cf;
    Qw *qn;
    f32 q;
    Qw *qt;
    Qw *qc;
    Qw *outq;

    size = 0;
    cf = 0;
    outq = *out;
    sciqwd = *sci;
    top = *sci;
    qv = data;
    qn = (Qw *)data + 1;
    qt = (Qw *)data + 2;
    qc = (Qw *)data + 3;
    func_002BDE48(D_0064DD10, D_010F6CD0);
    func_002BDE48(D_0064DCD0, D_010F6D50);
    func_002BDE48(D_0064DC90, D_00E829E0);
    func_002BDBB8(D_0064DC50, D_0064DC90, D_0064DD10);
    func_0017A8C0((void *)0x70000000);
    func_0017AB00((void *)0x700009A0);
    size += 2;
    sciqwd++;
    for (j = 0; j < num; j++) {
        cf |= func_0017A7F0(clip, D_0064DC50, qv[j * 4].f) & 0x3F;
        func_002BE688(vtx, D_0064DCD0, qv[j * 4].f, 1);
        func_002BDE38(color, qc[j * 4].f);
        func_002BDE80(col, color);
        func_002BDE38(node.v, qv[j * 4].f);
        func_002BDE38(node.n, qn[j * 4].f);
        func_002BDE38(node.c, color);
        func_002BDE38(node.st, qt[j * 4].f);
        func_002BDE38(node.clip, clip);
        if (prim & 8) {
            func_0017AA20((void *)0x70000000, &node, 0);
        } else {
            func_0017AA20((void *)0x70000000, &node, 1);
        }
        if (cf & 0x3FFFF) {
            if (((prim & 4) && j >= 2) || ((prim & 3) && (j + 1) % 3 == 0)) {
                vtx[3] |= 0x8000;
                func_0017AC90((void *)0x70000000, (void *)0x700009A0);
                func_0017AF30((void *)0x70000000, prim, flag, &sciqwd);
                func_0017A940((void *)0x70000000);
            }
        }
        cf <<= 6;
        func_002BDB88(tex, D_0064DCD0, qv[j * 4].f);
        q = 1.0 / tex[3];
        func_002BDDF0(tex, qt[j * 4].f, q);
        outq[(u32)(size)].q = *(u128 *)tex;
        outq[(u32)(size + 1)].q = *(u128 *)col;
        outq[(u32)(size + 2)].q = *(u128 *)vtx;
        size += 3;
    }
    outq[0].w[0] = (size - 1) | 0x10000000;
    outq[0].w[1] = 0;
    outq[0].w[2] = 0;
    outq[0].w[3] = (size - 1) | 0x50000000;
    outq[1].d[1] = 0x512;
    outq[1].d[0] = (s64)num | 0x400000008000 | ((s64)prim << 47) | ((s64)0x30000000 << 32);
    j = ((s32)sciqwd - (s32)top) >> 4;
    if (j <= 3) {
        j = 0;
        top->w[0] = 0x10000000;
        top->w[1] = 0;
        top->w[2] = 0;
        top->w[3] = 0;
    } else {
        top->w[0] = (j - 1) | 0x10000000;
        top->w[1] = 0;
        top->w[2] = 0;
        top->w[3] = (j - 1) | 0x50000000;
    }
    *(Qw **)out += size;
    *(Qw **)sci += j;
}
