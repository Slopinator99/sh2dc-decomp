/* CFLAGS: -O2,p */
#pragma opt_common_subs on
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
s32 func_00184DB0(s8 *, void *, void *, s8 *, s32);
extern s8 D_00E56400[];
extern s8 D_0104C9D0[];
extern s8 D_0104C9D2[];
extern s8 D_0104C9D8[];
extern s8 D_0104CA50[];
extern u16 D_0104CA54;
extern s32 D_0104CA80;
typedef struct { s32 pad[5]; s32 off; } Hdr;
extern Hdr D_002D7660;

void func_0018E3F0(void) {
    s32 i;
    Hdr *h;

    for (i = 0; i < 2; i++) {
        D_0104C9D0[i << 6] = 0;
        D_0104C9D2[i << 6] = 0;
        *(s32 *)&D_0104C9D8[i << 6] = 0;
    }
    h = (Hdr *)(u32)&D_002D7660;
    D_0104CA80 = func_00184DB0(D_00E56400, (void *)h, (s8 *)h + h->off, (s8 *)(void *)D_0104CA50, 0xEE00);
    D_0104CA54 = 0xEF04;
}
