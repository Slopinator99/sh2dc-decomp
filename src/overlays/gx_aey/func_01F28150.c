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

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern f32 D_01F2B2A0;
void func_2794A0();
void func_19A530(int, float, float *);
f32 func_206960(void);
s32 func_120A10();

s32 func_01F28150(void) {
    s32 temp_v1;
    s32 r;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x4E22);
        D_1137700.i = 0;
        func_198B10(0x9C49, 1.0f, &D_01F2B2A0, 6);
        ST(0x1B);
    case 0x1B:
        func_19A530(0x9C49, 1.0f, &D_01F2B2A0);
        D_1137700.f += func_206960();
        if (func_120A10(PL) == 0) {
            break;
        }
        r = (D_1137700.f < 2.0f) ? 0 : func_1B57F0(0);
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
