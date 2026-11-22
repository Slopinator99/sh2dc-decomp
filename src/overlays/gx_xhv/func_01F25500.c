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
typedef struct { __int128 v; } Q16;
void func_11FEC0();
s32 func_1EC130();
void func_25D940();
void func_1C6B10();
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
s32 func_1B58C0();
s32 func_1C42C0();
void func_1F0D00(s32, f32);
s32 func_1F0F30();
void func_21F810();
void func_1D9AD0();
void func_120E60();
s32 func_1BACC0();
s32 func_11ED60();
void func_1D8F40();
void func_2219D0();
void func_120EC0();
void func_120FB0(f32, s32, Q16 *);
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_3D3EE0;
extern s32 D_3D4058;
extern s32 D_01F25D00;
extern s32 D_01F25CD0;
extern Q16 D_01F25D70;

s32 func_01F25500(void) {
    Q16 a;
    Q16 c;
    Q16 *pa;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    if (*(volatile s32 *)0x01137720 == 0 && *(volatile u8 *)0x012361E5) {
        ST(6);
    }
    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FEC0(PL, 1);
        func_25D940(&D_3D3EE0, func_1EC130());
        func_1C6B10(0, -1);
        ST(0x11);
    case 0x11:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B58C0(0xE) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            func_1F0D00(1, 1.0f);
            ST(4);
        } else {
            *(volatile s32 *)0x01101B80 = 2;
            *(volatile s32 *)0x01101B84 = 0;
            *(volatile s32 *)0x01101B88 = 0;
            *(volatile s32 *)0x01101B8C = 0;
            *(volatile s32 *)0x01101B90 = 0;
            *(volatile s32 *)0x01101B94 = 0;
            *(volatile s32 *)0x01101B98 = 0;
            *(volatile s32 *)0x01101B9C = 0;
        }
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(6);
        }
        break;
    case 6:
        func_21F810(&D_01F25D00, 0);
        b = &D_127AA80;
        func_25D940(&D_3D4058, b);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_120E60();
        func_11FEC0(PL, 1);
        func_1F0D00(4, 0.0f);
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F25CD0);
        if (func_11ED60(0x126, 0) == 0) {
            pa = &a;
            pa->v = 0;
            func_1D8F40(0x126, 0, pa, pa, 0);
            { s32 x = 0x460, y = 0; Q16 *p = &a; func_1D8F40(x, y, p, p, 0); }
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(volatile s32 *)0x010F6B90 = 0;
        func_2219D0(0x106);
        func_2219D0(0x126);
        func_2219D0(0x440);
        func_2219D0(0x460);
        func_11FEC0(PL, 0);
        func_120EC0();
        src = &D_01F25D70;
        pq = &c;
        *pq = *src;
        func_120FB0(-1.5707964f, PL, pq);
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
