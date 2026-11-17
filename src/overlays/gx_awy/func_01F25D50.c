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
extern volatile s32 D_1137710;
void func_2794A0();
s32 func_279410(void);
void func_1208A0();
void func_01F25F20(s32);
s32 func_1C42C0(void);
void func_1BE010(void);
void func_120940();
s32 func_120A10();

s32 func_01F25D50(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x4E21);
        ST(0x1B);
        break;
    case 0x1B:
        if (func_279410() != 0) {
            func_1208A0(PL);
            ST(0xA);
        }
        break;
    case 0xA:
        func_01F25F20(1);
        ST(0x10);
    case 0x10:
        if (func_1C42C0() != -2 && D_1137710 == 0) {
            break;
        }
        func_1BE010();
        func_120940(PL);
        ST(0x1C);
        break;
    case 0x1C:
        if (func_120A10(PL) == 0 && D_1137710 == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
