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
typedef struct { s32 *owner; } Hd;
extern s8 D_00E82D80[];
void func_002BDE48(void *, s32);
void func_002BDCD0(void *, void *);
s32 func_0017C2B0(s32 id) {
    s32 i;
    s8 *b;
    s32 x;

    for (i = 0; i < 5; i++) {
        b = D_00E82D80 + i * 0xC90;
        if (M2C_FIELD(b, s32 **, 4) != NULL && *M2C_FIELD(b, s32 **, 4) == id) {
            x = M2C_FIELD(b, s32 *, 0x98C);
            func_002BDE48(b + 0xAA0, x);
            func_002BDCD0(b + 0xAE0, b + 0xAA0);
            return 1;
        }
    }
    return 0;
}
