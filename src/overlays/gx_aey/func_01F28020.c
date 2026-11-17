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

void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_2219D0();
void func_19CED0();
void func_120EC0();
extern s32 D_01F2B270;
extern s32 D_01F2B274;

s32 func_01F28020(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_1D9AD0(0);
        func_11FEC0(*(volatile s32 *)0x3FF780, 1);
        D_01F2B274 = *(s32 *)0x01F2B3A0;
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (func_1BACC0(&D_01F2B270) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        func_2219D0(0x102);
        (*(s32 * volatile *)0x3FF780)[1] |= 0x10;
        func_19CED0(1);
        func_1D9AD0(0xF);
        func_11FEC0(*(volatile s32 *)0x3FF780, 0);
        func_120EC0();
        return 1;
    }
    return 0;
}
