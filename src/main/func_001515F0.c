/* CFLAGS: -O2,p */
/* RODATA: 0x003C22F0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x34]; f32 x34; s8 p38[0x100]; f32 x138; s8 p13C[0x28]; f32 x164, x168, x16C; } Sb;
typedef struct { s8 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9; s8 pA[0x16]; Sb *x20; s8 p24[0x2C]; f32 x50; s8 p54[0x84]; f32 xD8; s8 pDC[6]; s8 xE2; } St;
s32 func_001453B0(St *); f32 func_00145010(St *); s32 func_00145DC0(void); void func_00145440(St *); s32 func_00145F90(St *); s32 func_00144AD0(void); f32 func_00145B00(St *); f32 func_001461D0(f32, f32);
s32 func_001515F0(St *p) {
    s32 k;
    f32 sv;

    k = p->b8;
    if (func_001453B0(p)) {
        func_00145010(p);
        if ((p->b4 == 0 && func_00145DC0() != 0) || func_00145DC0() == 2) {
            p->x20->x16C = 0.0f;
            p->x20->x164 = 0.0f;
            return 1;
        }
        if (func_00145DC0()) {
            p->xD8 = 0.1f;
        }
        return 0;
    }
    p->xE2--;
    func_00145440(p);
    if (k >= 0x13 && k < 0x17) {
        p->x20->x138 *= 2.0f;
    } else if (k == 0x17) {
        p->x20->x138 *= 5.0f;
    } else if (func_00145F90(p)) {
        if (k <= 0 || k > 6) {
            p->x20->x138 *= 2.0f;
        }
    }
    if (func_00144AD0() == 0) {
        func_00145010(p);
        return 1;
    }
    if (p->b9 == 6 || (p->b9 == 1 && p->b2 == 5)) {
        if ((u32)(k - 1) <= 1 || (u32)(k - 12) <= 1) {
            if (func_00144AD0() > 1) {
                sv = p->x50;
                p->x20->x138 *= 0.4f;
                func_00145010(p);
                p->x50 = sv;
                return p->x20->x164 <= 0.0f;
            }
        }
    }
    if (((u32)(k - 12) <= 1 || k == 15 || k == 18 || (u32)(k - 1) <= 1) && p->b2 == 6 && p->b3 < 4) {
        if (p->b4 == 1 && func_00144AD0() < 3) {
            p->xD8 = 0.5f;
        }
        p->x20->x138 *= 0.5f;
        func_00145010(p);
        return p->x20->x164 <= 0.0f;
    }
    if (func_00145010(p) <= 0.0f || p->b4 == 0) {
        if (p->x20->x164 > 0.0f && (u32)(k - 1) <= 1 && func_001461D0(p->x20->x34, func_00145B00(p)) > 1.5707964f && func_00144AD0() >= 2) {
            return 0;
        }
        return 1;
    }
    if (p->b9 == 9) {
        return 1;
    }
    switch (k) {
    case 17:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
        return 1;
    }
    p->xD8 = 0.5f;
    return 0;
}
