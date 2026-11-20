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
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs off
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
extern volatile u32 D_11377BC;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern s32 D_3D15A8, D_127AA80, D_01F278F0, D_01F278C0;
void func_21F810();
s32 func_1B58C0();
s32 func_1C42C0();
void func_21F8F0();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_01F25F20();
void func_2219D0();
void func_120EC0();
void func_1BE010();
void func_19CED0();

s32 func_01F259D0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        func_25D940(&D_3D15A8, (s32 *)&D_127AA80);
        func_21F810(&D_01F278F0, 1);
        ST(0x1E);
    case 0x1E:
        if (func_1B58C0(2) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(2);
        } else {
            func_21F8F0(&D_01F278F0);
            ST(0xD);
        }
        break;
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_21F810(&D_01F278F0, 0);
        func_1D9AD0(2);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        func_1BACC0(&D_01F278C0);
        if (!(D_1144FB0 <= D_1144FA8 - 30.0f)) {
            func_1F0D00(2, 1.0f);
            if (func_1F0F30() != 0) {
                ST(0x1F);
                asm { nop }
            }
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_1F0D00(3, 0.5f);
            ST(0x1F);
        }
        break;
    case 0x1F:
        func_01F25F20(0);
        func_2219D0(0x102);
        func_2219D0(0x416);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_1F0D00(5, 0.0f);
        ST(0x20);
    case 0x20:
        func_1B6990();
        if (func_1C42C0() == -1) {
            break;
        }
        func_1BE010();
        D_11377BC |= 0x40;
        func_19CED0(1);
        func_1F0D00(3, 0.0f);
        func_1F0D00(4, 0.0f);
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
