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

extern volatile s32 D_3FF780;
extern volatile u32 D_1137808;
extern f32 D_10F6C10;
extern u8 D_01F27180;
extern s32 D_01F27100;
extern f32 D_01F27110[3];
void func_19CED0(s32);
void func_1A4BE0(f32, s32 *, s32, f32 *, s32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);

void func_01F25A00(void) {
    f32 *p;
    f32 x;
    f32 *pz;
    f32 *q;
    f32 *qz;

    if ((D_1137808 >> 17) & 1) {
        return;
    }
    if (D_01F27180 != 0) {
        q = (f32 *)D_3FF780;
        qz = &q[10];
        if (*qz < 39500.0f) {
            func_19CED0(1);
            D_01F27180 = 0;
        } else {
            D_01F27110[0] = q[8];
            D_01F27110[1] = q[9] - 300.0f;
            D_01F27110[2] = *qz;
            func_1A4BE0(0.0f, &D_01F27100, 0, D_01F27110, 0, 1);
            D_10F6C10 = 600.0f;
            func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        }
    } else {
        p = (f32 *)D_3FF780;
        x = p[8];
        if (!(x <= -5000.0f) && x < 4500.0f && !(*(pz = &p[10]) <= 40000.0f)) {
            D_01F27110[0] = x;
            D_01F27110[1] = p[9] - 300.0f;
            D_01F27110[2] = *pz;
            func_1A4BE0(0.0f, &D_01F27100, 0, D_01F27110, 0, 1);
            D_10F6C10 = 600.0f;
            func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
            D_01F27180 = 1;
        }
    }
}
