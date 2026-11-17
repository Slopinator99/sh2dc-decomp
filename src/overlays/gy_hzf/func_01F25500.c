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
#define PS (*(s32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_1B3C40();
void func_25D940();
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_1BE010();
void func_2219D0();
s32 func_11ED60();
void func_120FB0(s32, void *, f32);
void func_105E30();
void func_120EC0();
void func_120F60();
void func_19CED0();
s32 func_175770();
extern s32 D_127AA80;
extern s32 D_3D16F0;
extern s32 D_01F295C0;
extern s32 D_01F29590;
extern s32 D_01F29530;
extern s32 D_01F29630;
extern f32 D_01F29640;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;
    s32 s;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_1B3C40();
        b = &D_127AA80;
        func_25D940(&D_3D16F0, b);
        func_21F810(&D_01F295C0, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        PS[1] |= 0x8000;
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F29590);
        if (!(*(volatile f32 *)0x01144FB0 < 902.0f)) {
            PS[1] &= ~0x8000;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1BE010();
        func_2219D0(0x103);
        func_2219D0(0x418);
        func_2219D0(0x41A);
        func_2219D0(0x41B);
        s = func_11ED60(0x106, 0);
        func_120FB0(s, &D_01F29530, 3.1415927f);
        func_105E30(s, 0xD49);
        func_1D9AD0(0xF);
        PS[1] &= ~0x8000;
        func_11FEC0(PL, 0);
        func_120FB0(PL, &D_01F29630, D_01F29640);
        func_120EC0();
        func_120F60();
        func_19CED0(1);
        *(volatile u32 *)0x011377C4 |= 0x4000000;
        if (func_175770() & 1) {
            *(volatile u32 *)0x011377C4 |= 0x8000000;
        }
        return 1;
    }
    return 0;
}
