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

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
s32 func_11ED60();
void func_120610();
void func_120670();
extern s32 D_01F2A530;
extern s32 D_3D17E8;
extern s32 D_3D17F0;

void func_01F28C10(void) {
    V4 a;
    V4 b;
    s32 s;
    s32 v;

    v = func_1B8E10();
    if (v == 0x98) {
        if (!((*(volatile u32 *)0x011377E0 >> 11) & 1)) {
            func_21F810(&D_01F2A530, 0);
            *(s32 *)0x01F2A580 = func_2215F0(&D_3D17E8, 0x200);
            *(s32 *)0x01F2A588 = func_2215F0(&D_3D17F0, 0x200);
        }
    } else if (v == 0x92 && ((*(volatile u32 *)0x011377E8 >> 24) & 1)) {
        s = func_11ED60(0x524, 0);
        func_120610(s, 2, &a, &b);
        b.f[1] = 3.1415927f;
        func_120670(s, 2, &a, &b);
    }
}
