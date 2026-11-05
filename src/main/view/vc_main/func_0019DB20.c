/* vcSetFlagsByCamMvType (src/view/vc_main.c, beta debug symbols, fill) */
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
extern u16 D_010F6DD8;

void vcSetFlagsByCamMvType(s32 arg0, s32 arg1, f32 fparg0) {
    u32 temp_a3;

    if (fparg0 != 0.0f) {
        D_010F6DD8 &= 0xFF7F;
    } else {
        temp_a3 = arg0 & 0xFF;
        switch (temp_a3) {
        case 0:
        case 1:
        case 4:
            D_010F6DD8 |= 0x80;
            break;
        case 2:
        case 3:
        case 5:
            D_010F6DD8 &= 0xFF7F;
            break;
        }
    }
    if ((arg0 & 0xFF) == 3) {
        D_010F6DD8 |= 0x14;
    }
    if (arg1 != 0) {
        D_010F6DD8 |= 0x1C;
    }
    if (fparg0 != 0.0f) {
        D_010F6DD8 |= 0x10;
    }
}
