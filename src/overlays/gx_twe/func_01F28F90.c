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

extern f32 D_01F2C7C0;
extern f32 D_01F2C7C8;
s32 func_1BDA30(void);
f32 func_01F287F0(f32, f32, f32, f32, f32);
void func_2BDDF0(f32 *, f32 *, f32);

void func_01F28F90(f32 *a, f32 *b) {
    f32 x, c, t, r;

    if (func_1BDA30() == 6 || func_1BDA30() == 7) {
        x = a[10];
        c = 49000.0f;
        if (!(x < c)) {
            r = func_01F287F0(D_01F2C7C0, D_01F2C7C8, 53000.0f, c, x);
            t = b[3];
            func_2BDDF0(b, b, r);
            b[3] = t;
        }
    }
}
