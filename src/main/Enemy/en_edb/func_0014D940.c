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
typedef struct { s8 pad[2]; s8 st; s8 pad3[0xD5]; f32 hold; } En;
typedef struct { void (*f[10])(En *); } Tbl;
extern Tbl D_002D3350;
void func_00144D60(En *, s32);
f32 func_00206960();
void func_00151D20(En *);
void func_00147290(En *);
void func_0014D940(En *dp) {
    Tbl t = D_002D3350;

    func_00144D60(dp, 1);
    t.f[dp->st](dp);
    dp->hold += (f32)(0.5 * func_00206960());
    if (dp->hold > 1.0f) {
        dp->hold = 1.0f;
    }
    func_00151D20(dp);
    func_00147290(dp);
}
