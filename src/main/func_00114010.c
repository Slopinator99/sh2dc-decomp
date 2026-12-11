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
typedef struct { f32 v[24]; } __attribute__((aligned(16))) F24;
typedef struct { s16 v[24]; } __attribute__((aligned(16))) S24;
extern F24 D_002D1F70;
extern S24 D_002D1FD0;
s16 func_00120B10(s8 *, s32);
void func_001207B0(s8 *, s32, s16);
void func_00114010(s8 *dp) {
    F24 sp = D_002D1F70;
    S24 fr = D_002D1FD0;
    s16 i;
    s32 j;

    i = func_00120B10(dp, 2);
    M2C_FIELD(dp, f32 *, 0xAC) = sp.v[i];
    (i >= 0 && i < 24);
    func_001207B0(dp, 2, fr.v[i]);
    func_001207B0(dp, 1, fr.v[i]);
}
