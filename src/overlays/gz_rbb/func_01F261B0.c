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

extern volatile u32 D_11377E8;
extern s32 D_01F26AC0;
extern s32 D_01F26AD0;
extern f32 D_01F26AF0;
extern s8 D_01F268C0[];
extern f32 D_01F26B88;
typedef struct { s32 a; s32 pad[3]; } Req;
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_135880();
s8 *func_11ED60();
void func_120610();
void func_120670();

void func_01F261B0(void) {
    f32 pos[4];
    f32 rot[4];
    Req r;
    s32 v;
    s8 *o;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0xB6) {
        func_1B7130(&r, 4, 0);
    } else if (v == 0xB7) {
        func_1B7130(&r, 7, 1);
    } else if (v == 0xB8) {
        if (!((D_11377E8 >> 30) & 1)) {
            func_1A4BE0(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
            func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
            func_135880(D_01F268C0);
        }
        if (!((D_11377E8 >> 31) & 1)) {
            o = func_11ED60(0x519, 0);
            func_120610(o, 0, pos, rot);
            pos[2] -= D_01F26B88;
            func_120670(o, 0, pos, rot);
            func_120610(o, 1, pos, rot);
            pos[2] += D_01F26B88;
            func_120670(o, 1, pos, rot);
        }
    }
    func_1B71B0(&r);
}
