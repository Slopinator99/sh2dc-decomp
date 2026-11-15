/* shCh_ASC_Malloc (src/Heap/sh2_ch_malloc.c, beta debug symbols, exact) */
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
s32 func_0018AEA0();
M2C_UNK func_001EA410();
M2C_UNK func_00298670();
extern M2C_UNK D_003C2D40;
extern M2C_UNK D_003C2D60;
extern M2C_UNK D_003C2D80;
extern s32 D_00FC7908;

s32 func_0018ACA0(s32 size) {
    s32 p;

    size += 0xF;
    size &= ~0xF;
    switch (size & 0x3F) {
    case 0:
        size += 0x30;
        break;
    case 0x10:
        size += 0x20;
        break;
    case 0x20:
        size += 0x10;
        break;
    case 0x30:
        break;
    default:
        func_001EA410(&D_003C2D40);
        while (1) {
        }
    }
    p = func_0018AEA0(D_00FC7908, size);
    if (p & 0x3F) {
        func_001EA410(&D_003C2D60);
        while (1) {
        }
    }
    if (p == 0) {
        func_001EA410(&D_003C2D80);
        while (1) {
        }
    }
    func_00298670(p, 0, size);
    return p;
}
