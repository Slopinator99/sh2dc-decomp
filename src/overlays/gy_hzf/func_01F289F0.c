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

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile u32 D_11377B0;
extern volatile u32 D_11377C4;
extern volatile u32 D_11377FC;
extern s32 D_01F29B70;
extern s32 D_01F29530;
extern s32 D_3D1728;
extern s32 D_3D16F8;
extern s32 D_3D1700;
extern s32 D_01F29C18;
extern s32 D_01F29C00;
extern s32 D_01F29C08;
s32 func_1B8E10(void);
void func_2219D0();
void func_21F810(s32 *, s32);
s32 func_1D8F40(s32, s32, s32 *, V4 *, s32);
void func_105E30(s32, s32);
s32 func_2215F0(s32 *, s32);

void func_01F289F0(void) {
    V4 v;
    V4 *pv;
    u32 f;

    if (func_1B8E10() != 0x41) {
        return;
    }
    f = D_11377B0;
    if ((f >> 15) & 1) {
        D_11377B0 = f & ~0x8000;
        func_2219D0(0x105);
    }
    func_21F810(&D_01F29B70, 0);
    pv = &v;
    pv->q.v = 0;
    v.f[1] += 3.14159274f;
    func_105E30(func_1D8F40(0x106, 0, &D_01F29530, pv, 0), 0xD49);
    D_01F29C18 = func_2215F0(&D_3D1728, 0x200);
    D_01F29C00 = func_2215F0(&D_3D16F8, 0x200);
    D_01F29C08 = func_2215F0(&D_3D1700, 0x200);
    D_11377C4 |= 0x10000000;
    if ((D_11377C4 >> 26) & 1) {
        D_11377FC |= 0x200000;
    }
}
