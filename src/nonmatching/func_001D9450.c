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
extern int D_003FF780;
extern int D_011377B8;
extern u32 D_011377BC;
extern int D_011377CC;
extern s32 D_011377D8;
extern s32 D_011377EC;
extern unsigned int D_011377FC;
extern int D_01137C60;
extern unsigned char D_01236254;
extern u32 D_011377B4;
extern u32 D_011377C0;
extern u32 D_011377C4;
extern u32 D_011377DC;
extern u32 D_011377E0;
extern u32 D_011377E4;
extern u32 D_01137808;
extern u32 D_01137C64;

s32 func_001D9450(s16 cond) {
    s32 temp_v1;

    switch (D_01236254) {
    case 0:
    case 1:
        if (((cond << 0x30) >> 0x30) & 1) {
            return 0;
            asm { nop }
        }
    default:
block_10:
        temp_v1 = ((cond << 0x30) >> 0x30) & 0xFFC0;
        switch (temp_v1) {
        case 0x40:
            if (!((D_011377B4 >> 0xB) & 1) || ((D_011377CC >> 0x1B) & 1)) {
                return 0;
            }
block_97:
        default:
            return 1;
        case 0x80:
            if (!((D_011377B8 >> 3) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x100:
            if (!((D_011377B8 >> 0x1B) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x480:
            if (((D_011377BC >> 5) & 1) || ((D_011377BC >> 3) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x140:
            if (!((D_011377C0 >> 0x12) & 1)) {
                return 0;
            }
            goto block_97;
        case 0xC0:
            if (!((D_011377EC >> 3) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x180:
            if (!((D_011377B8 >> 4) & 1) || ((D_011377B8 >> 6) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x1C0:
            if (((D_011377B8 >> 4) & 1) && !((D_011377B8 >> 6) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x200:
            if ((((D_011377B8 >> 4) & 1) && !((D_011377B8 >> 6) & 1)) || !((D_01137C60 >> 0x12) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x300:
            if (!((D_011377C0 >> 0x1A) & 1) || ((D_011377CC >> 0x1B) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x440:
            if (!((D_011377C0 >> 0x1A) & 1) || ((D_011377C4 >> 2) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x400:
            if (!((D_011377C0 >> 0x1A) & 1) || (((D_011377C0 >> 0x1C) & 1) && !((D_011377C0 >> 0x1D) & 1)) || ((D_011377C4 >> 2) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x340:
            if ((D_01137C64 >> 0x17) & 1) {
                return 0;
            }
            goto block_97;
        case 0x240:
            if (!((D_011377D8 >> 0xF) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x280:
            if (!((D_011377DC >> 0xD) & 1) || (M2C_FIELD(D_003FF780, f32 *, 0x20) < 58600.0f)) {
                return 0;
            }
            goto block_97;
        case 0x2C0:
            if (((D_011377D8 >> 9) & 1) && !((D_011377D8 >> 0xA) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x380:
            if (!((D_011377CC >> 0x1B) & 1) || ((D_011377FC >> 0xB) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x3C0:
            if ((D_011377EC >> 2) & 1) {
                return 0;
            }
            goto block_97;
        case 0x4C0:
            if (!((D_011377E0 >> 0xB) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x500:
            if (!((D_011377E0 >> 0x1D) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x540:
            if (!((D_011377E4 >> 0x1E) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x580:
            if (M2C_FIELD(D_003FF780, f32 *, 0x20) < -24600.0f) {
                return 0;
            }
            goto block_97;
        case 0x5C0:
            if (!((D_01137808 >> 7) & 1)) {
                return 0;
            }
            goto block_97;
        case 0x600:
            if (!((D_01137808 >> 0x10) & 1)) {
                return 0;
            }
            goto block_97;
        }
        break;
    case 2:
        if (((cond << 0x30) >> 0x30) & 2) {
            return 0;
        }
        goto block_10;
    case 3:
        if (((cond << 0x30) >> 0x30) & 4) {
            return 0;
        }
        goto block_10;
    }
}
