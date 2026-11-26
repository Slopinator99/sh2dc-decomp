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
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

typedef struct { __int128 v; } Q16;
extern u16 D_1137C40;
extern s32 D_01F2B398;
extern volatile s32 D_01F2B388;
extern volatile f32 D_1144FB0;
extern Q16 D_01F2B090;
extern s32 D_3D2C00, D_3D2C08, D_3D2C20, D_3D2C28, D_127AA80;
extern s32 D_01F2B000, D_01F2B060, D_01F2AFD0, D_01F2B030;
extern s32 D_01F2AE00, D_01F2AE10, D_01F2AE20, D_01F2AE30;
void func_11FF20();
void func_11FEC0();
void func_2794A0();
void func_25D940();
void func_21F810();
s32 func_2215F0();
s32 func_1B57F0();
s32 func_1B58C0();
s32 func_1C42C0();
void func_21F8F0();
s32 func_1C6B10();
void func_221320();
void func_1D9AD0();
void func_1D16A0();
s32 func_1BACC0();
int func_198B10(int sd_no, float volume, void *pos, int status);
void func_1BD0F0();
void func_2219D0();
void func_19CED0();
void func_120EC0();
void func_1D9D50();
void func_221CE0();

s32 func_01F26DE0(void) {
    s32 f;
    s32 r;
    s32 st;
    Q16 q;
    Q16 *p;
    Q16 *s;

    { s32 v = D_1137C40; if (v > 0x88C0 && v <= 0x8A3F) { f = 1; } else { f = 0; } }
    st = D_1137720;
    switch (st) {
    case 0:
        D_11377B8 |= 0x2000;
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        if (f != 0) {
            { s32 *b = &D_127AA80; func_25D940(&D_3D2C08, b); }
            func_21F810(&D_01F2B000, 1);
            D_01F2B398 = func_2215F0(&D_3D2C00, 0x100);
        } else {
            { s32 *b = &D_127AA80; func_25D940(&D_3D2C28, b); }
            func_21F810(&D_01F2B060, 1);
            D_01F2B398 = func_2215F0(&D_3D2C20, 0x100);
        }
        ST(0x1E);
    case 0x1E:
        if (func_1B57F0(6) == 0) {
            break;
        }
        ST(0x1F);
        break;
    case 0x1F:
        if (func_1B58C0(0xD) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(2);
            break;
        }
        func_21F8F0(f != 0 ? &D_01F2B000 : &D_01F2B060);
        ST(0xD);
        break;
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        if (f != 0) {
            func_21F810(&D_01F2B000, 0);
            func_221320(0x422, &D_3D2C00, D_01F2B398, 0);
        } else {
            func_21F810(&D_01F2B060, 0);
            func_221320(0x422, &D_3D2C20, D_01F2B398, 0);
        }
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_01F2B388 = 0;
        func_1D16A0(0, 0x422, 0);
        ST(0x16);
    case 0x16:
        if (f != 0) {
            r = func_1BACC0(&D_01F2AFD0);
            if (D_01F2B388 == 0 && !(D_1144FB0 <= 30.0f)) {
                s = &D_01F2B090;
                *(p = &q) = *s;
                func_198B10(0x3E84, 1.0f, p, 0);
                D_01F2B388 = 1;
            }
            if (r == 0) {
                break;
            }
            D_11377B8 |= 0x40000;
            ST(6);
        } else {
            if (func_1BACC0(&D_01F2B030) == 0) {
                break;
            }
            ST(0x20);
        }
        break;
    case 0x20:
        func_1BD0F0(&D_01F2B030);
        if (func_1B57F0(0xE) == 0) {
            break;
        }
        ST(6);
        break;
    case 6:
        func_2219D0(0x103);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_120EC0();
        if (f == 0) {
            func_1D9D50(0x422, 0, 0, &D_01F2AE00, &D_01F2AE10, 0);
        } else {
            func_1D9D50(0x422, 0, 0, &D_01F2AE20, &D_01F2AE30, 0);
        }
        ST(0x12);
        asm { nop }
    case 0xD:
        func_221CE0(0);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
