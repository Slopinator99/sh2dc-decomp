/* CFLAGS: -O2,p */
/* EventProgressCheck (src/Event/event.c, beta debug symbols, align) */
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
s32 func_001B8E10(void);
extern s32 *D_011377A0;
extern u32 D_011377B4;
extern u32 D_011377B8;
extern u32 D_011377C0;
extern u32 D_011377C4;
extern u32 D_011377DC;
extern s8 *D_003FF780;

s32 func_001B3E00(void) {
    s32 room;
    s32 crd;
    s32 f;

    room = func_001B8E10();
    crd = D_011377A0[9];
    if (crd == 6 && !(D_011377B4 & 1)) {
        return 1;
    }
    if (crd == 1 && !((D_011377B4 >> 4) & 1) && !(M2C_FIELD(D_003FF780, f32 *, 0x20) <= -20000.0f) && !(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -20000.0f)) {
        return 2;
    }
    if (crd == 2 && !((D_011377B4 >> 0xB) & 1)) {
        return 3;
    }
    if (((D_011377B8 >> 5) & 1) && !((D_011377B8 >> 6) & 1)) {
        return 4;
    }
    if (((D_011377B8 >> 5) & 1) && room == 0x18) {
        return 5;
    }
    if (crd == 3 && !((D_011377C0 >> 0x16) & 1)) {
        return 6;
    }
    if (((D_011377C0 >> 0x16) & 1) && !((D_011377C0 >> 0x18) & 1)) {
        return 7;
    }
    if (crd == 3 && ((D_011377C0 >> 0x18) & 1) && !((D_011377C0 >> 0x1D) & 1)) {
        return 8;
    }
    if (crd == 3 && ((D_011377C4 >> 2) & 1) && !((D_011377C4 >> 3) & 1)) {
        return 9;
    }
    if (((D_011377DC >> 0x1B) & 1) && !((D_011377DC >> 0x1C) & 1)) {
        return 0xA;
    }
    return 0;
}
