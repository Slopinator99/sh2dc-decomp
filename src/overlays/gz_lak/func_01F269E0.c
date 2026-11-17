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
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
s32 func_1D8F40();
void func_261180();
extern s32 D_01F273D0;
extern s32 D_3D3360;
extern s32 D_3D3378;
extern Q16 D_01F27410;

void func_01F269E0(void) {
    V4 v;
    Q16 q;
    V4 *pv;
    Q16 *src;
    Q16 *pq;

    if (!((*(volatile u32 *)0x011377DC >> 27) & 1)) {
        func_21F810(&D_01F273D0, 0);
        *(s32 *)0x01F27500 = func_2215F0(&D_3D3360, 0x200);
        *(s32 *)0x01F27508 = func_2215F0(&D_3D3378, 0x200);
        func_1C6B10(0, -1);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 1.5707964f;
        src = &D_01F27410;
        pq = &q;
        *pq = *src;
        func_261180(func_1D8F40(0x10B, 0, pq, pv, 0), 0x36);
    }
}
