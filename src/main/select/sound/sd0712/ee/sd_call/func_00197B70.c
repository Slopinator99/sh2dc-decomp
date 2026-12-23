/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d; } Bd; typedef struct { s32 w0, w1, w2; f32 f3, f4, f5, f6; s32 w7; } Vx;
extern s32 D_010F0F98, D_010F0F90, D_010F0FA0; extern s8 D_0104CDA0[]; extern volatile s8 D_01050DC0[]; extern s8 D_01050DC1[], D_003C31A0[]; extern Bd D_010F0E50, D_010F0DC0, D_010F0DD0[]; extern Vx D_010F0E60, D_010F0E80[];
void func_002A8140(s32); void func_00197F80(s32); s32 func_0023F410(void); s32 func_0023F4C8(s32, Bd *); s32 func_002978F8(s32); void func_00240D38(s32, s32, s32); void func_0023F548(s32, Bd *, Vx *, s32); void func_002BD620(void); void func_002BD968(s32); s32 func_00197FB0(void); void func_001EA410(void *); void func_002BD760(s32, s32, ...); void func_00198090(void); void func_00197F90(s32); void func_00198110(s32);
static inline void mk(s32 *p, s32 n) {
    *p = func_002978F8(n);
}
s32 func_00197B70(void) {
    s32 i;
    s32 m8[8];
    s32 m[3];
    s32 cb;
    s32 n;
    s32 *q;

    for (i = 0; i < 120; i++) {
        func_002A8140(0);
    }
    func_00197F80(D_010F0F98 = 1);
    n = func_0023F410();
    D_010F0E50.a = (s32)D_0104CDA0;
    D_010F0E50.b = 0x1000;
    D_010F0E50.c = 0;
    D_010F0E50.d = 2;
    D_010F0F90 = func_0023F4C8(n, &D_010F0E50);
    D_010F0E60.f4 = 1.0f;
    D_010F0E60.w2 = 0;
    D_010F0DC0.a = (s32)D_01050DC0;
    D_010F0DC0.b = 0x50000;
    D_010F0DC0.c = 0;
    D_010F0DC0.d = 2;
    for (i = 0; i < 8; i++) {
        D_010F0E80[i].w0 = 0;
        D_010F0E80[i].w1 = 0;
        D_010F0E80[i].f5 = 1.0f;
        D_010F0E80[i].f6 = 1.0f;
        D_010F0E80[i].f3 = 1.0f;
        D_010F0E80[i].f4 = -1.0f;
        D_010F0E80[i].w7 = 0;
        D_010F0E80[i].w2 = 6;
        D_010F0DD0[i].a = (s32)D_01050DC0;
        D_010F0DD0[i].b = 0x50000;
        D_010F0DD0[i].c = 0;
        D_010F0DD0[i].d = 0;
    }
    func_00240D38(D_010F0F90, func_002978F8(0x2800), 0x1400);
    *(q = m) = func_002978F8(0x120);
    func_0023F548(D_010F0F90, &D_010F0DC0, &D_010F0E60, *q);
    for (i = 0; i < 8; i++) {
        m8[i] = func_002978F8(0x120);
        func_0023F548(D_010F0F90, &D_010F0DD0[i], &D_010F0E80[i], m8[i]);
    }
    func_002BD620();
    func_002BD968(5);
    if (func_00197FB0() < 0) {
        func_001EA410(D_003C31A0);
        return -1;
    }
    func_002BD760(1, 0x8000, 0);
    for (i = 0; i < 2; i++) {
        func_002BD760(1, 0x8010, i | 0x980, 0x3FFF);
        func_002BD760(1, 0x8010, i | 0xA80, 0x3FFF);
        func_002BD760(1, 0x8010, i | 0x800, -0x31);
    }
    cb = 0;
    func_002BD760(1, 0x8160, 1, func_00198090, &cb);
    func_002BD760(1, 0x80E0, 1, 0x10, D_010F0FA0, 0x8000);
    func_002BD760(1, 0x8010, 0xF81, 0x3FFF);
    func_002BD760(1, 0x8010, 0x1081, 0x3FFF);
    func_00197F90(0);
    func_00198110(0x7F);
    return 0;
}
