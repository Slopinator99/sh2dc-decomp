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
void func_25D940();
void func_1D9AD0();
void func_11FEC0();
void func_21F810();
s32 func_1BACC0();
void func_1F0D00(s32, f32);
s32 func_1F0F30();
void func_2219D0();
void func_120EC0();
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_3D1688;
extern s32 D_01F29310;
extern s32 D_01F292E0;

s32 func_01F26700(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D1688, b);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_21F810(&D_01F29310, 0);
        *(volatile u32 *)0x011377F0 |= 0x1000;
        *(volatile s32 *)0x01144FB0 = 0;
        ST(0x16);
    case 0x16:
        if (!(*(volatile f32 *)0x01144FB0 < 830.0f)) {
            *(s32 *)0x01F29420 = 1;
        }
        if (func_1BACC0(&D_01F292E0) != 0) {
            func_1F0D00(1, 2.0f);
            ST(4);
        }
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x42B);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
