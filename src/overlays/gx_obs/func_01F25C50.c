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

#define PL (D_3FF780)
#define ST(n) D_1137720 = (n); D_1137718 = 0
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_279840();
s32 func_279A00();
extern s32 D_1F26990;

s32 func_01F25C50(void) {
    s32 temp_v1;
    f32 *p;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0xA);
    case 0xA:
        if (func_1B57F0(0) != 0) {
            ST(0x1B);
        }
        break;
    case 0x1B:
        p = ((f32 *)D_3FF780);
        *(f32 *)0x01F26990 = p[8] - 500.0f;
        *(f32 *)0x01F26994 = p[9];
        *(f32 *)0x01F26998 = p[10];
        *(s32 *)0x01F2699C = 0;
        ST(0x1C);
    case 0x1C:
        func_279840(&D_1F26990);
        if (func_279A00() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
