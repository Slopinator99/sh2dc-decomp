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

extern volatile u32 D_11377E0;
extern u32 D_11377B0[];
extern s8 D_01F29680[][8];
extern s8 D_01F296A0[][4];
extern s8 D_1137C4C[];
s32 func_175770(void);

void func_01F28210(void) {
    s32 k;
    s32 i;
    s32 j;
    s32 b;
    s32 t;
    s8 *p;

    if ((D_11377E0 >> 21) & 1) {
        return;
    }
    k = 0;
    i = 0;
    while (i < 5) {
        b = i + 0x196;
        if ((D_11377B0[b >> 5] >> (b & 0x1F)) & 1) {
            k += 1 << i;
        }
        i++;
        asm { nop }
    }
    i = 0;
    while (i < 4) {
        for (j = 0; j < 8; j++) {
            if (D_01F29680[i][j] == D_01F296A0[k][i]) {
                break;
            }
        }
        t = j + func_175770() % 7 + 1;
        p = &D_1137C4C[i];
        *p = t;
        t = *p;
        if (t >= 8) {
            *p = t - 8;
            asm { nop }
        }
        i++;
        asm { nop }
    }
    D_11377E0 |= 0x200000;
}
