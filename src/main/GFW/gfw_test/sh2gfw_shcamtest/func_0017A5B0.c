/* sh2gfw_set_ViewScreenM (src/GFW/gfw_test/sh2gfw_shcamtest.c, beta debug symbols, exact) */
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
M2C_UNK vbCalcViewScreenMatrix();
extern f32 D_002D6B28;
extern f32 D_002D6B2C;
extern f32 D_002D6B30;
extern f32 D_002D6B34;
extern f32 D_002D6B38;
extern f32 D_002D6B3C;
extern f32 D_010F6C10;
extern f32 D_010F6C14;
extern f32 D_010F6C18;
extern s32 D_010F6C1C;
extern s32 D_010F6C20;
extern s32 D_010F6C24;
extern f32 D_010F6C28;
extern f32 D_010F6C2C;
extern f32 D_010F6C30;

void sh2gfw_set_ViewScreenM(void) {
    D_010F6C14 = 512.0f * D_002D6B30;
    D_010F6C18 = 448.0f * D_002D6B34;
    D_010F6C1C = 0x45000000;
    D_010F6C20 = 0x45000000;
    D_010F6C24 = 0x40000000;
    D_010F6C28 = D_002D6B3C;
    D_010F6C2C = D_002D6B2C;
    D_010F6C30 = D_002D6B38;
    D_010F6C10 = D_002D6B28;
    vbCalcViewScreenMatrix();
}
