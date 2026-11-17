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

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_1B3C40();
void func_1D9AD0();
void func_11FEC0();
void func_19AFA0();
s32 func_1BACC0();
void func_1D16A0();
void func_2219D0();
extern s32 D_01F27090;
extern s32 D_01F27094;

s32 func_01F26000(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F27094 = *(s32 *)0x01F271A0;
        func_1B3C40();
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_19AFA0(0x12);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27090) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x103, 0);
        func_1D16A0(0, 0x104, 0);
        func_1D16A0(0, 0x407, 0);
        func_2219D0(0x405);
        func_2219D0(0x406);
        return 1;
    }
    return 0;
}
