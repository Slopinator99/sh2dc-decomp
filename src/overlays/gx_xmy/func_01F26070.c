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
void func_11FF20();
void func_287220();
s32 func_287330();
void func_1BDA40(f32, void *, s32, s32);
void func_1BDA80();
f32 func_206960(void);
s32 func_1D1100(s32, u64);
extern s32 D_01F271E8;

s32 func_01F26070(void) {
    s32 temp_v1;
    f32 f;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_287220(0x3F4, 0, 0, 0);
        ST(0x10);
    case 0x10:
        if (func_287330() & 0xF0) {
            break;
        }
        func_1BDA40(0.0f, &D_01F271E8, 0x39, 0xEA63);
        *(volatile s32 *)0x01137700 = 0;
        ST(0xA);
    case 0xA:
        func_1BDA80();
        f = (*(volatile f32 *)0x01137700 += func_206960());
        if (!(f <= 3.0f) || func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_287220(0x3F4, 0, 0, 0);
            ST(0xD);
        }
        break;
    case 0xD:
        return 1;
    }
    return 0;
}
