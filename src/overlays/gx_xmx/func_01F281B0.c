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
void func_1D9AD0();
void func_120E60();
void func_11FEC0();
s32 func_1BACC0();
s32 *func_11ED60();
void func_1F0D00(s32, f32);
void func_2219D0();
extern s32 D_01F29BF0;
extern s32 D_01F29BF4;

s32 func_01F281B0(void) {
    s32 temp_v1;
    s32 r;
    s32 *o;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F29BF4 = *(s32 *)0x01F29D08;
        func_1D9AD0(0);
        func_120E60();
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F29BF0);
        if (!(*(volatile f32 *)0x01144FB0 <= 6000.0f)) {
            *(volatile u32 *)0x01137808 |= 0x40000;
            o = func_11ED60(0x43B, 0);
            o[1] &= ~0x10;
            o = func_11ED60(0x572, 0);
            o[1] |= 0x10;
        }
        if (r != 0) {
            func_1F0D00(1, 0.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x106);
        func_2219D0(0x43B);
        func_2219D0(0x43E);
        return 1;
    }
    return 0;
}
