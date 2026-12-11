/* CFLAGS: -O2,p */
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
typedef struct { u8 v[8]; } B8;
extern B8 D_002D16D8;
extern u8 D_003FF758;
extern u8 D_003FF750;
u16 *func_00120DB0(s8 *);
s16 func_00120AE0(s8 *);
void func_00198B10(s32, f32, void *, s32);
void func_00105B10(s8 *dp) {
    u16 *p = func_00120DB0(dp);
    s16 f = func_00120AE0(dp);
    B8 t = D_002D16D8;

    if (*p == 0xD4A) {
        if (!(f < t.v[D_003FF758]) && D_003FF750 == 0) {
            func_00198B10(0x4A57, 0.5f, dp + 0x20, 0);
            D_003FF758++;
        }
        if (D_003FF758 == 9) {
            D_003FF750 = 1;
        }
    }
}
