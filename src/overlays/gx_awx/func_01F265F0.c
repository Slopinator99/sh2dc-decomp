/* CFLAGS: -O1,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
#pragma opt_common_subs on
#pragma usefloatacc off

typedef struct { f32 x, z; } XZ;
extern XZ D_01F27EA0[];
extern volatile f32 D_11376F0;
extern volatile f32 D_11376E8;
extern volatile u8 D_01F28210;
extern volatile u8 D_01F28218;
extern volatile u8 D_01F28220;
extern volatile u32 D_11377BC;
extern u32 D_11377B0[];
extern s32 D_1F28228[];
s32 func_1D1100(s32, u64);
void func_198A60(s32, f32, s32);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

/* usefloatacc off: the original squares and adds without mula/madd. n is both the bit index and the second loop's
   counter (one variable, one register). */
s32 func_01F265F0(void) {
    s32 i;
    s32 n;

    if (func_1D1100(0, 0x10000000000000ULL) == 0) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        f32 tz, dx, dz;
        dx = 1.25f * (D_11376F0 - D_01F27EA0[i].x);
        tz = D_01F27EA0[i].z;
        dz = D_11376E8 - tz;
        dx = dx * dx;
        if (dx + dz * dz < 1089.0f) {
            break;
        }
    }
    if (i == 5) {
        return 0;
    }
    if (D_01F28210 != 0) {
        if (BIT(D_11377B0, i + 0x7E) || BIT(D_11377B0, i + 0x83) || BIT(D_11377B0, i + 0x88)) {
            return 0;
        }
        if ((D_11377BC >> 24) & 1) {
            D_01F28220 = 0;
        }
        if ((D_11377BC >> 25) & 1) {
            D_01F28220 = 1;
        }
        if ((D_11377BC >> 26) & 1) {
            D_01F28220 = 2;
        }
        n = i + (D_01F28220 * 5 + 0x7E);
        D_11377B0[n >> 5] |= 1 << (n & 0x1F);
        D_1F28228[D_01F28220] = 0;
        func_198A60(0x3E89, 1.0f, (2 - i) * 16);
    } else {
        for (n = 0; n < 3; n++) {
            if (BIT(D_11377B0, i + (n * 5 + 0x7E))) {
                break;
            }
        }
        if (n == 3) {
            return 0;
        }
        D_01F28220 = n;
    }
    D_01F28218 = i;
    return 1;
}
