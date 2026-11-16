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

void func_11FF20();
void func_2794A0();
s32 func_1EC130();
void func_25D940();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1C6B10();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);
extern s8 D_3D2690[];

s32 func_01F28660(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(*(volatile s32 *)0x3FF780, 1);
        func_2794A0(0x65);
        func_25D940(D_3D2690, func_1EC130());
        *(volatile s32 *)0x01137720 = 0x1E;
        *(volatile s32 *)0x01137718 = 0;
    case 0x1E:
        if (func_1B57F0(0x1A) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        *(volatile s32 *)0x01137720 = 2;
        *(volatile s32 *)0x01137718 = 0;
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        if (func_1F0F30() == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        *(volatile s32 *)0x01137720 = 3;
        *(volatile s32 *)0x01137718 = 0;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        *(volatile s32 *)0x01137720 = 8;
        *(volatile s32 *)0x01137718 = 0;
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            *(volatile s32 *)0x01137720 = 0xA;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(0x1C) != 0) {
            func_1F0D00(1, 0.0f);
            *(volatile s32 *)0x01137720 = 4;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        *(volatile s32 *)0x01137720 = 0xD;
        *(volatile s32 *)0x01137718 = 0;
        func_1F0D00(4, 0.0f);
    case 0xD:
        func_11FF20(*(volatile s32 *)0x3FF780, 0);
        return 1;
    }
    return 0;
}
