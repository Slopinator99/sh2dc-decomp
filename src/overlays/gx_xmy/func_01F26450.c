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
#pragma opt_common_subs on

extern volatile u32 D_1137808;
extern volatile f32 D_01F27234;
extern volatile f32 D_01F27238;
extern s8 D_01F27250[];
extern s8 D_01F27240[];
s32 *func_2413B0(void);
s8 *func_241150(void);
s32 func_17BC10(void);
void func_2BE6F0(s32, s8 *, s8 *, f32);
void func_2BDE38(s32, s8 *);

void func_01F26450(void) {
    s32 k;
    s8 *q;
    f32 r;
    f32 a, b;
    s32 v;

    k = *func_2413B0();
    switch (k) {
    case 0x100045:
        if ((D_1137808 >> 6) & 1) {
            a = D_01F27234;
            b = D_01F27238;
            if (!(a < b)) {
                D_01F27234 = b;
            } else {
                b = a; b += 1.0f; D_01F27234 = b;
            }
            r = D_01F27234 / D_01F27238;
            v = func_17BC10();
            func_2BE6F0(v, D_01F27250, D_01F27240, r);
        } else {
            v = func_17BC10();
            func_2BDE38(v, D_01F27240);
        }
        break;
    case 0x10001D:
        q = func_241150();
        *(s32 *)(q + 0xB8) = 0;
        *(s32 *)(q + 0xB4) = 0;
        *(s32 *)(q + 0xB0) = 0;
        break;
    }
}
