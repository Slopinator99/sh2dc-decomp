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
s32 func_1D8F40();
void func_106130();
extern s32 D_01F26AC0;
extern s32 D_01F26660;
extern s32 D_01F26680;

void func_01F25D50(void) {
    V4 v;
    V4 *pv;

    if (func_1B8E10() == 0x90 && ((*(volatile u32 *)0x011377DC >> 26) & 1)) {
        func_21F810(&D_01F26AC0, 0);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.1415927f;
        func_106130(func_1D8F40(0x108, 0, &D_01F26660, pv, 0), 0x12C3);
        pv = &v;
        pv->q.v = 0;
        func_1D8F40(0x42A, 0, &D_01F26680, pv, 0);
    }
}
