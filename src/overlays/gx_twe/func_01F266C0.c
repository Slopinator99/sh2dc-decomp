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

extern volatile u32 D_11377B4;
extern volatile u32 D_11377FC;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
void func_11FF20();
void func_2794A0();
s32 func_279410();
void func_1208A0();
s32 func_1B57F0();
void func_120940();
s32 func_120A10();

s32 func_01F266C0(void) {
    s32 st;
    u32 f;

    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x4E21);
        ST(0x10);
    case 0x10:
        if (D_1137710 != 0) {
            D_1137708 = 0;
            ST(0xD);
            break;
        }
        if (func_279410() == 0) {
            break;
        }
        func_1208A0(PL);
        f = D_11377B4;
        if ((f >> 19) & 1) {
            if (!((f >> 18) & 1)) {
                ST(0x1E);
            } else {
                ST(0x1F);
            }
        } else if (!((f >> 20) & 1) && !((f >> 22) & 1) && !((f >> 24) & 1) && !((f >> 26) & 1) &&
                   !((D_11377FC >> 2) & 1)) {
            ST(0x1E);
        } else {
            ST(0x1F);
        }
        break;
    case 0x1E:
        if ((D_11377B4 >> 19) & 1) {
            if (func_1B57F0(0x1A) == 0) {
                break;
            }
        } else {
            if (func_1B57F0(0x1B) == 0) {
                break;
            }
        }
        ST(0x1F);
        asm { nop }
    case 0x1F:
        if (((D_11377B4 >> 19) & 1) && func_1B57F0(0x14) == 0) {
            break;
        }
        if (((D_11377B4 >> 21) & 1) && func_1B57F0(0x15) == 0) {
            break;
        }
        if (((D_11377B4 >> 23) & 1) && func_1B57F0(0x16) == 0) {
            break;
        }
        if (((D_11377B4 >> 25) & 1) && func_1B57F0(0x17) == 0) {
            break;
        }
        if (((D_11377B4 >> 27) & 1) && func_1B57F0(0x18) == 0) {
            break;
        }
        if (((D_11377FC >> 3) & 1) && func_1B57F0(0x19) == 0) {
            break;
        }
        if (D_1137710 != 0) {
            ST(0xD);
            break;
        }
        func_120940(PL);
        ST(1);
    case 1:
        if (func_120A10(PL) == 0) {
            break;
        }
        if (D_1137710 != 0) {
            break;
        }
        ST(0xD);
        asm { nop }
    case 0xD:
        D_11377B4 &= ~0x80000;
        D_11377B4 &= ~0x200000;
        D_11377B4 &= ~0x800000;
        D_11377B4 &= ~0x2000000;
        D_11377B4 &= ~0x8000000;
        D_11377FC &= ~8;
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
