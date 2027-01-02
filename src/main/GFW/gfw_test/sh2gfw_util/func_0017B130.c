/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
extern f32 D_0; void sceVu0MulMatrix(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); void sceVu0CopyVector(f32 *, f32 *); void sceVu0FTOI0Vector(s32 *, f32 *); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0AddVector(f32 *, f32 *, f32 *);
typedef union { u32 w[4]; u64 d[2]; u128 q; f32 f[4]; } Qw __attribute__((aligned(16))); typedef struct { f32 v[4], n[4], c[4], st[4], clip[4]; } Nd;
extern f32 D_0064DD10[4][4], D_010F6CD0[4][4], D_0064DCD0[4][4], D_010F6D50[4][4], D_0064DC90[4][4], D_00E829E0[4][4], D_0064DC50[4][4];
void sceVu0CopyMatrix(f32 (*)[4], f32 (*)[4]); void InitNodeArraySet(void *); void InitScissorPlane(void *); u32 sceVu0ViewVolumeClip(f32 *, f32 (*)[4], f32 *); void sceVu0RotTransPers(s32 *, f32 (*)[4], f32 *, s32); void PushTriangleNodeArray(void *, Nd *, s32); void ScissorTriangle(void *, void *); void MakeScissorPolygon(void *, s32, s32, Qw **); void ResetNodeArraySet(void *);
void MakeScissorPacket(void *data, void **out, void **sci, s32 flag, s32 prim, s32 num) {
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
    sceVu0CopyMatrix(D_0064DD10, D_010F6CD0);
    sceVu0CopyMatrix(D_0064DCD0, D_010F6D50);
    sceVu0CopyMatrix(D_0064DC90, D_00E829E0);
    sceVu0MulMatrix(D_0064DC50, D_0064DC90, D_0064DD10);
    InitNodeArraySet((void *)0x70000000);
    InitScissorPlane((void *)0x700009A0);
    size += 2;
    sciqwd++;
    for (j = 0; j < num; j++) {
        cf |= sceVu0ViewVolumeClip(clip, D_0064DC50, qv[j * 4].f) & 0x3F;
        sceVu0RotTransPers(vtx, D_0064DCD0, qv[j * 4].f, 1);
        sceVu0CopyVector(color, qc[j * 4].f);
        sceVu0FTOI0Vector(col, color);
        sceVu0CopyVector(node.v, qv[j * 4].f);
        sceVu0CopyVector(node.n, qn[j * 4].f);
        sceVu0CopyVector(node.c, color);
        sceVu0CopyVector(node.st, qt[j * 4].f);
        sceVu0CopyVector(node.clip, clip);
        if (prim & 8) {
            PushTriangleNodeArray((void *)0x70000000, &node, 0);
        } else {
            PushTriangleNodeArray((void *)0x70000000, &node, 1);
        }
        if (cf & 0x3FFFF) {
            if (((prim & 4) && j >= 2) || ((prim & 3) && (j + 1) % 3 == 0)) {
                vtx[3] |= 0x8000;
                ScissorTriangle((void *)0x70000000, (void *)0x700009A0);
                MakeScissorPolygon((void *)0x70000000, prim, flag, &sciqwd);
                ResetNodeArraySet((void *)0x70000000);
            }
        }
        cf <<= 6;
        sceVu0ApplyMatrix(tex, D_0064DCD0, qv[j * 4].f);
        q = 1.0 / tex[3];
        sceVu0ScaleVector(tex, qt[j * 4].f, q);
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
