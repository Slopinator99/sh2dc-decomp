/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x10]; s32 x10; s8 p14[0x2C]; u8 x40, x41, x42, x43, x44, x45; s8 p46[0xA]; f32 x50; s8 p54[0xC]; f32 x60, x64, x68; } Pt; typedef struct { s32 x[9]; } Pk;
extern s32 D_00452548, D_003B5C00, D_003B5810, D_003B4F80, D_00451864; extern union { u16 h; s32 w; } D_00452540; extern s8 D_003B5A00[], D_003B5700[], D_003B4E40[]; extern s8 *D_00451900;
u32 func_00127530(void); void func_002BC6D0(Pk *, u32); void func_0012BC40(Pt *, Pk *); void func_002BC738(Pk *, s32); void func_002BC908(Pk *, u32); void func_002BC920(Pk *, s32); void func_0012BE20(Pt *, Pk *); void func_002BC938(Pk *, u32, s8 *, u32, u32); void func_002BC790(Pk *, void *, s32, s32, s32, s32); f32 *func_002BC8F0(Pk *, s32); void func_0012C2E0(Pt *, Pk *); void func_002BC898(Pk *, s32); void func_002BC6E0(Pk *);
static inline void flip80(void) {
    D_00452540.w ^= 0x80;
}
static inline void flip8(void) {
    D_00452548 ^= 8;
}
static inline void addf(Pk *pk, f32 x) {
    s32 i = *(s32 *)&x;
    func_002BC920(pk, i);
}
void func_0012C490(Pt *part) {
    Pk packet;
    Pk *pk;
    u32 buf;
    s32 cyc;

    buf = func_00127530();
    pk = &packet;
    func_002BC6D0(pk, (buf & 0xFFFFFFF) | 0x20000000);
    D_00452548 = 0xF0;
    D_00452540.w = 0x100;
    D_00451864 = part->x10 * 16 + 0x70000000;
    func_0012BC40(part, pk);
    func_002BC738(pk, 0);
    func_002BC908(pk, part->x10 | 0x4000000);
    func_002BC908(pk, D_00452548 | 0x6C010000);
    if (part->x40 == 1) {
        addf(pk, part->x60);
        addf(pk, part->x64);
        addf(pk, part->x68);
    } else {
        func_002BC920(pk, 0);
        func_002BC920(pk, 0);
        func_002BC920(pk, 0);
    }
    func_002BC920(pk, 0);
    func_002BC908(pk, 0x14000008);
    flip8();
    switch (part->x40) {
    case 1:
        break;
    case 2: case 3: case 4:
        func_0012BE20(part, pk);
        break;
    }
    if (part->x45) {
        flip80();
        { s32 ad = D_00452540.h; func_002BC938(pk, ad, D_003B5A00, D_003B5C00, 0); }
        func_002BC790(pk, D_00451900 + 0x4C0, 6, 0x1000101, D_00452548 | 0x6C060000, 0);
        func_002BC738(pk, 0);
        func_002BC908(pk, D_00452548 | 0x4000000);
        func_002BC908(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    if (part->x40 == 4) {
        flip80();
        { s32 ad = D_00452540.h; func_002BC938(pk, ad, D_003B5700, D_003B5810, 0); }
        func_002BC790(pk, D_00451900 + 0x540, 4, cyc = 0x1000101, D_00452548 | 0x6C040000, 0);
        func_002BC738(pk, 0);
        func_002BC908(pk, cyc);
        func_002BC908(pk, (D_00452548 + 4) | 0x6C010000);
        {
            f32 *v = func_002BC8F0(pk, 4);

            v[3] = part->x50;
        }
        func_002BC908(pk, D_00452548 | 0x4000000);
        func_002BC908(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    flip80();
    { s32 ad = D_00452540.h; func_002BC938(pk, ad, D_003B4E40, D_003B4F80, 0); }
    func_002BC790(pk, D_00451900 + 0x580, 7, 0x1000101, D_00452548 | 0x6C070000, 0);
    func_002BC738(pk, 0);
    func_002BC908(pk, D_00452548 | 0x4000000);
    func_002BC908(pk, D_00452540.w | 0x14000000);
    func_002BC908(pk, 0x10000000);
    flip8();
    func_0012C2E0(part, pk);
    func_002BC738(pk, 0);
    func_002BC908(pk, 0x10000000);
    func_002BC898(pk, 0);
    func_002BC6E0(pk);
}
