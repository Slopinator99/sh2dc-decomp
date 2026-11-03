/* EventListElement (src/Event/event.c, beta debug symbols, exact) */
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
s32 EventListElement(s8 *arg0, u32 arg1) {
    switch (arg1) {
    case 1:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0x1F) & 1;
    case 2:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0x1E) & 1;
    case 3:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0x10) & 0x3FFF;
    case 4:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0xF) & 1;
    case 5:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0xE) & 1;
    case 6:
        return M2C_FIELD(arg0, s32 *, 0) & 0x3FFF;
    case 7:
        return (M2C_FIELD(arg0, s32 *, 4) >> 0x1C) & 0xF;
    case 8:
        return (M2C_FIELD(arg0, s32 *, 4) >> 0x10) & 0xFFF;
    case 9:
        return (M2C_FIELD(arg0, s32 *, 4) >> 0xC) & 0xF;
    case 10:
        return (M2C_FIELD(arg0, s32 *, 4) >> 4) & 0xFF;
    case 11:
        return (M2C_FIELD(arg0, s32 *, 4) >> 3) & 1;
    case 12:
        return (M2C_FIELD(arg0, s32 *, 4) >> 2) & 1;
    case 13:
        return (M2C_FIELD(arg0, s32 *, 8) >> 0x1C) & 0xF;
    case 14:
        return (M2C_FIELD(arg0, s32 *, 8) >> 0x10) & 0xFFF;
    case 15:
        return (M2C_FIELD(arg0, s32 *, 8) >> 0xC) & 0xF;
    case 16:
        return (M2C_FIELD(arg0, s32 *, 8) >> 5) & 0x7F;
    case 17:
        return (M2C_FIELD(arg0, s32 *, 8) >> 4) & 1;
    case 18:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0x16) & 0x3F;
    case 19:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0xE) & 0x7F;
    case 20:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0xE) & 0xFF;
    case 21:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0xE) & 0xFF;
    case 22:
        return M2C_FIELD(arg0, s32 *, 0xC) & 0x3FFF;
    default:
        return 0;
    }
}
