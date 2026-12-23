/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[8]; } V8; typedef struct { s8 p0[0xE040]; V8 xE040, xE060, xE080; u64 tex[72]; } Sb; extern Sb *D_0046FE80;
typedef union { u128 q; f32 f[4]; s32 w[4]; } Q;
typedef struct { u128 x0; u64 x10; s32 x18; f32 x1C; u128 x20; Q x30; } Nd;
typedef struct { s8 p0[0x20]; u64 x20; s8 p28[0x8]; u64 x30; s8 p38[0x8]; u128 x40; u128 x50; Q x60; u128 x70; u128 x80; Q x90; u128 xA0; u128 xB0; Q xC0; s8 pD0[0x10]; u64 xE0; s8 pE8[0x18]; u64 x100; s8 p108[0x8]; f32 x110[4]; u128 x120; f32 x130[4]; u128 x140; f32 x150[4]; u128 x160; s8 p170[0x50]; s32 x1C0[4]; u64 x1D0; s8 p1D8[0x8]; u128 x1E0; u64 x1F0; s8 p1F8[0x8]; u128 x200; u64 x210; s8 p218[0x8]; u128 x220; s8 p230[0x10]; s32 x240; s8 p244[0xC]; } Tn;
typedef struct { s8 p0[0x18]; s32 x18, x1C; } Ph;
typedef struct { s8 p0[0x38]; s32 x38, x3C; s8 p40[5]; u8 x45; s8 p46[0x3A]; f32 x80[3]; } Pt; typedef struct { s8 p0[0x80]; void *x80; } Dma;
extern s8 *D_002D28F0; extern Ph *D_00451860; extern s32 D_0045186C, D_00452560;
Dma *func_002A69D8(s32); f32 *func_00129960(void); void *func_00130310(s32); s32 func_002A7278(Dma *, s32, s32); void func_00127730(void *, s32, void *, Tn *); void func_002A6E00(Dma *, void *, s32);
static inline u128 pminw(register u128 a, register u128 b) {
    asm { pminw a, a, b }
    return a;
}
static inline u32 fi(f32 q) {
    return *(u32 *)&q;
}
static inline u64 rgbaq(u8 r, u8 g, u8 b, u8 a, u32 qi) {
    return ((u64)(u32)a << 24) | 0x808080 | ((u64)qi << 32);
}
void func_0012D570(void *ot, Pt *part) {
    Tn *pk;
    s32 page;
    u64 *texture_params;
    s32 z;
    u32 *strip;
    s32 strip_length;
    void *pp;
    Ph *hdr;
    Nd *n1;
    Q min;
    u64 *texture_param;
    s32 i;
    u16 *text_pos_indices;
    Nd *n2;
    Tn *base;
    f32 *col;
    Nd *n0;
    u64 *text_pos_param;
    u32 *strip_end;
    u32 n_;
    s32 text_pos_index;
    Dma *spr;
    u32 n;

    spr = func_002A69D8(8);
    base = (Tn *)(D_002D28F0 + 0x7E0);
    page = 0;
    text_pos_indices = (u16 *)((s8 *)part + part->x38);
    text_pos_index = text_pos_indices[0];
    texture_params = D_0046FE80->tex;
    texture_param = &texture_params[text_pos_index];
    text_pos_param = (u64 *)((s8 *)part + part->x3C);
    col = func_00129960();
    hdr = D_00451860;
    strip = (u32 *)&((u128 *)hdr)[hdr->x18];
    strip_end = (u32 *)&((u128 *)hdr)[hdr->x1C];
    strip_length = strip_end - strip;
    n0 = 0;
    n1 = 0;
    base[0].x20 = base[1].x20 = *texture_param;
    base[0].x30 = base[1].x30 = *text_pos_param;
    base[0].xE0 = base[1].xE0 = D_0046FE80->tex[65];
    base[0].x100 = base[1].x100 = rgbaq(0x80, 0x80, 0x80, part->x45, fi(1.0f));
    base[0].x1C0[0] = base[1].x1C0[0] = part->x80[0] * col[0];
    base[0].x1C0[1] = base[1].x1C0[1] = part->x80[1] * col[1];
    base[0].x1C0[2] = base[1].x1C0[2] = part->x80[2] * col[2];
    base[0].x1C0[3] = base[1].x1C0[3] = 0x80;
    base[0].x240 = base[1].x240 = D_0045186C;
    for (i = 0; i < strip_length; i++) {
        n = strip[i];
        n_ = n & 0x3FF;
        n2 = (Nd *)&((u128 *)D_00451860)[n_];
        if (!(n & 0x8000)) {
            pp = func_00130310(0x25);
            if (pp == 0) {
                break;
            }
            page ^= 1;
            pk = &base[page];
            pk->x40 = n0->x30.q;
            pk->x50 = n0->x20;
            pk->x60.q = n0->x0;
            pk->x110[0] = n0->x1C;
            pk->x110[1] = n0->x30.f[3];
            pk->x120 = n0->x0;
            pk->x1D0 = n0->x10;
            pk->x1E0 = n0->x0;
            pk->x70 = n1->x30.q;
            pk->x80 = n1->x20;
            pk->x90.q = n1->x0;
            pk->x130[0] = n1->x1C;
            pk->x130[1] = n1->x30.f[3];
            pk->x140 = n1->x0;
            pk->x1F0 = n1->x10;
            pk->x200 = n1->x0;
            while (pk->x130[0] < pk->x110[0] - 0.5f) {
                pk->x130[0] += 1.0f;
            }
            while (pk->x130[0] > pk->x110[0] + 0.5f) {
                pk->x130[0] -= 1.0f;
            }
            pk->xA0 = n2->x30.q;
            pk->xB0 = n2->x20;
            pk->xC0.q = n2->x0;
            pk->x150[0] = n2->x1C;
            pk->x150[1] = n2->x30.f[3];
            pk->x160 = n2->x0;
            pk->x210 = n2->x10;
            pk->x220 = n2->x0;
            while (pk->x150[0] < pk->x130[0] - 0.5f) {
                pk->x150[0] += 1.0f;
            }
            while (pk->x150[0] > pk->x130[0] + 0.5f) {
                pk->x150[0] -= 1.0f;
            }
            min.q = pminw(pk->x60.q, pk->x90.q);
            min.q = pminw(min.q, pk->xC0.q);
            z = min.w[2] >> 8;
            if (z < 0 || z > 0xFFF) {
                D_00452560++;
            } else {
                while (func_002A7278(spr, 0, 0)) {
                }
                func_00127730(ot, z, pp, pk);
                spr->x80 = pk;
                func_002A6E00(spr, pp, 0x25);
            }
        }
        n0 = n1;
        n1 = n2;
    }
    while (func_002A7278(spr, 0, 0)) {
    }
}
