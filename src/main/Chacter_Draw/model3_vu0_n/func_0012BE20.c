/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x48]; f32 x48, x4C; s8 p50[0x10]; f32 x60[4], x70[4]; } Pt; typedef struct { s32 x[9]; } Pk; typedef struct { s32 type; } Li;
extern s32 D_00452548, D_003B4CC0, D_003B5160, D_003B59C0, D_003B4BC0; extern union { u16 h; s32 w; } D_00452540; extern s8 D_003B4C00[], D_003B4FC0[], D_003B5840[], D_003B4AC0[]; extern s8 *D_00451900;
s32 func_00129870(void); s32 func_001299A0(void); Li *func_001299B0(s32); f32 func_00129920(void); void func_002BDE38(f32 *, f32 *);
void func_002BC738(Pk *, s32); void func_002BC908(Pk *, u32); void func_002BC938(Pk *, u32, s8 *, u32, u32); void func_002BC790(Pk *, void *, s32, s32, s32, s32); f32 *func_002BC8F0(Pk *, s32);
static inline void flip80(void) {
    D_00452540.w ^= 0x80;
}
static inline void flip8(void) {
    D_00452548 ^= 8;
}
void func_0012BE20(Pt *part, Pk *pk) {
    s32 n_parallels;
    s32 n_extras;
    s32 i;
    s32 cyc;
    f32 brightness;
    f32 *v;

    n_parallels = func_00129870();
    n_extras = func_001299A0();
    if (n_parallels > 1) {
        flip80();
        { u32 ad = D_00452540.h; func_002BC938(pk, ad, D_003B4C00, D_003B4CC0, 0); }
    }
    for (i = 1; i < n_parallels; i++) {
        func_002BC790(pk, D_00451900 + i * 0x80, 8, 0x1000101, D_00452548 | 0x6C080000, 0);
        func_002BC738(pk, 0);
        func_002BC908(pk, D_00452548 | 0x4000000);
        func_002BC908(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    for (i = 0; i < n_extras; i++) {
        Li *light = func_001299B0(i);

        flip80();
        switch (light->type) {
        case 2:
            { u32 ad = D_00452540.h; func_002BC938(pk, ad, D_003B4FC0, D_003B5160, 0); }
            break;
        case 3:
            { u32 ad = D_00452540.h; func_002BC938(pk, ad, D_003B5840, D_003B59C0, 0); }
            break;
        }
        func_002BC790(pk, D_00451900 + i * 0x40 + 0x200, 4, 0x1000101, D_00452548 | 0x6C040000, 0);
        func_002BC738(pk, 0);
        func_002BC908(pk, D_00452548 | 0x4000000);
        func_002BC908(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    flip80();
    { u32 ad = D_00452540.h; func_002BC938(pk, ad, D_003B4AC0, D_003B4BC0, 0); }
    func_002BC790(pk, D_00451900 + 0x400, 8, cyc = 0x1000101, D_00452548 | 0x6C080000, 0);
    func_002BC738(pk, 0);
    func_002BC908(pk, D_00452548 | 0x4000000);
    func_002BC908(pk, D_00452540.w | 0x14000000);
    flip8();
    brightness = func_00129920();
    func_002BC790(pk, D_00451900 + 0x480, 1, 0x1000101, D_00452548 | 0x6C010000, 0);
    func_002BC738(pk, 0);
    func_002BC908(pk, 0x1000101);
    func_002BC908(pk, (D_00452548 + 1) | 0x6C030000);
    v = func_002BC8F0(pk, 12);
    func_002BDE38(v, part->x60);
    v[3] = 1.0f;
    func_002BDE38(v + 4, part->x70);
    v[7] = 1.0f;
    v[10] = part->x48 * brightness;
    v[11] = part->x4C * brightness;
    func_002BC908(pk, D_00452548 | 0x4000000);
    func_002BC908(pk, (D_00452540.w + 2) | 0x14000000);
    flip8();
}
