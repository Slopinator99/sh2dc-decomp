/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { f32 r, w, amp, t; s8 next; s8 p11[3]; } Wv;
typedef struct { s8 p[0x20]; f32 x, y, z; } Sc;
extern Wv D_0120D750[]; extern s32 D_0120D740, D_0120D8E0; extern f32 D_003C9260[4];
f32 func_00206960(void); f32 func_002A4380(f32); f32 func_002A4EF0(f32); f32 func_002A4278(f32); f32 func_002A4190(f32); f32 func_002A4780(f32, f32);
static inline void chk(s32 i) {
    i >= 0 && i < 20;
}
Wv *func_00261470(Sc *scp) {
    s32 i;
    s32 n;
    s32 st;
    f32 px;
    f32 pz;
    f32 ang;
    f32 dist;
    f32 a;

    chk(D_0120D740);
    for (i = 0; i < 20; i++) {
        D_0120D750[i].t += func_00206960();
        D_0120D750[i].r = 3.0f * D_0120D750[i].t;
        D_0120D750[i].w = 3.0f + 0.03f * D_0120D750[i].t;
        D_0120D750[i].amp -= 0.015f * func_00206960();
        if (D_0120D750[i].r >= 240.0f) {
            D_0120D740 = i;
            D_0120D750[i].r = 0.0f;
            D_0120D750[i].w = 3.0f;
            D_0120D750[i].t = 0.0f;
            D_0120D750[i].amp = 0.5f + 0.25f * func_002A4380(3.1415927f * D_0120D8E0 / 180.0);
        }
    }
    chk(D_0120D740);
    px = scp->x / 500.0f - D_003C9260[0];
    pz = scp->z / 500.0f - D_003C9260[2];
    dist = func_002A4EF0(px * px + pz * pz);
    i = st = D_0120D740;
    chk(st);
    while (st != (n = D_0120D750[i].next)) {
        if (D_0120D750[i].r - D_0120D750[i].w < dist && dist <= D_0120D750[i].r + D_0120D750[i].w) {
            ang = 3.1415927f * (func_002A4278(D_0120D750[i].r - dist) / D_0120D750[i].w);
            a = D_0120D750[i].amp;
            D_0120D750[i].r = a + a * func_002A4190(ang);
            D_0120D750[i].w = func_002A4780(px, pz);
            D_0120D8E0++;
            chk(D_0120D740);
            return &D_0120D750[i];
        }
        i = n;
        chk(i);
    }
    chk(st);
    return 0;
}
