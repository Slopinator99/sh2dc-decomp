/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x30]; f32 v30[4], v40[4], v50[4], v60[4]; s8 p70[0x18]; f32 f88, f8C, f90, f94; } Lt; typedef struct { f32 v0[4], v10[4], v20[4]; f32 f30, f34, f38, f3C, v40[4], v50[4], v60[4]; } Pl; extern s32 D_00451898; extern s8 D_00451940[2][0x600]; extern s8 *D_00451900; extern f32 D_00451710[4], D_00451820[4][4], D_002D2900[4], D_002D2910[4], D_004516E0[4], D_004516F0[4], D_00451700[4]; typedef struct { s8 p[0xE040]; f32 e4[4], e5[4], e6[4], e7[4]; } Wk; extern Wk *D_0046FE80; s32 func_00129870(void); void func_001298A0(void *, s32); void func_001298E0(void *, s32); s32 func_001299A0(void); Lt *func_001299B0(s32); void func_002BDE38(f32 *, f32 *); void func_002BDE48(f32 (*)[4], f32 (*)[4]); void func_00129970(void *, s32);
#define UNC(x) ((Pl *)(((u32)(x) & 0xFFFFFFF) | 0x20000000))
void func_0012B8F0(void) {
    s32 n;
    s32 i;
    Pl *d;
    Lt *light;
    Pl *pl;
    D_00451900 = D_00451940[D_00451898 ^= 1];
    n = func_00129870();
    for (i = 0; i < n; i++) {
        Pl *lm = UNC(D_00451900 + i * 0x80);
        func_001298A0(lm, i);
        func_001298E0(lm->v40, i);
    }
    n = func_001299A0();
    for (i = 0; i < n; i++) {
        light = func_001299B0(i);
        pl = UNC(D_00451900 + i * 0x40 + 0x200);
        func_002BDE38(pl->v0, light->v30);
        func_002BDE38(pl->v10, light->v50);
        func_002BDE38(pl->v20, light->v60);
        pl->f30 = light->f90;
        pl->f34 = light->f94;
        pl->f38 = light->f88;
        pl->f3C = light->f8C;
    }
    d = UNC(D_00451900 + 0x400);
    func_001298A0(d, 0);
    func_001298E0(d->v40, 0);
    d = UNC(D_00451900 + 0x480);
    func_002BDE38(d->v0, D_00451710);
    d->v0[3] = 128.0f;
    d = UNC(D_00451900 + 0x4C0);
    func_002BDE48((f32 (*)[4])d, D_00451820);
    func_002BDE38(d->v40, D_002D2900);
    func_002BDE38(d->v50, D_002D2910);
    func_00129970(UNC(D_00451900 + 0x540), 0);
    d = UNC(D_00451900 + 0x580);
    func_002BDE38(d->v0, D_0046FE80->e4);
    func_002BDE38(d->v10, D_0046FE80->e5);
    func_002BDE38(d->v20, D_0046FE80->e6);
    func_002BDE38(&d->f30, D_0046FE80->e7);
    func_002BDE38(d->v40, D_004516E0);
    func_002BDE38(d->v50, D_004516F0);
    func_002BDE38(d->v60, D_00451700);
}
