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
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B4;
extern s32 D_01F27FC0;
extern s32 D_3D1450;
extern s32 D_3D1458;
extern s32 D_3D1460;
extern s32 D_01F28100;
extern s32 D_01F28108;
extern s32 D_01F28110;
extern s32 D_01F27CF0;
extern s32 D_01F27CD0;
extern f32 D_01F28138;
extern f32 D_01F28140;
extern f32 D_01F28148;
extern f32 D_01F28150;
void func_21F810(s32 *, s32);
s32 func_2215F0(s32 *, s32);
void func_1C6B10(s32, s32);
s32 func_1D8F40(s32, s32, s32 *, V4 *, s32);
void func_104340(s32, s32);
f32 func_1757A0(void);

void func_01F265A0(void) {
    V4 v;
    V4 *pv;

    if (D_11377F0 & 1) {
        return;
    }
    func_21F810(&D_01F27FC0, 0);
    D_01F28100 = func_2215F0(&D_3D1450, 0x200);
    D_01F28108 = func_2215F0(&D_3D1458, 0x200);
    D_01F28110 = func_2215F0(&D_3D1460, 0x200);
    func_1C6B10(0, -1);
    pv = &v;
    pv->q.v = 0;
    v.f[1] = 3.14159274f;
    if ((D_11377B4 >> 4) & 1) {
        func_104340(func_1D8F40(0x107, 0, &D_01F27CF0, pv, 0), 0xF3E);
    } else {
        func_104340(func_1D8F40(0x107, 0, &D_01F27CD0, pv, 0), 0xF3D);
    }
    D_01F28148 = D_01F28140 = D_01F28138 = -1.0f;
    D_01F28150 = 30.0f + 120.0f * func_1757A0();
}
