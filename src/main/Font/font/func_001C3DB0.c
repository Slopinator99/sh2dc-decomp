/* CFLAGS: -O2,p */
/* fontPushButton (src/Font/font.c, beta debug symbols, exact) */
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
extern char D_01148FC0[];
extern s32 oddeven;
extern s16 D_01169082;
extern s16 D_01169084;
extern s16 D_011699EC;

void fontPushButton(void) {
    s16 *p;
    s32 o;

    p = (s16 *)(D_01148FC0 + (o = 0x200C4));
    if (*p == 4) {
        D_01169084 = 5;
        D_011699EC = 0;
        return;
    }
    if ((*p & 7) != 2 && !(oddeven & 0x10)) {
        D_01169082 = 0;
    }
}
