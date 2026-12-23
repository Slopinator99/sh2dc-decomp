/* CFLAGS: -O2,p --orig-mfc1 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
extern volatile s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 D_01101B80, D_01101B84, D_01101B88, D_01101BA8;
typedef struct { s16 h0, h2, h4; u16 h6; s32 x8, xC; } Me; extern Me D_00374DE0[]; extern s32 D_011F1EB8; extern f32 D_011F1EA0; extern struct { s8 p[2]; union { u16 h; s8 b; } u; } D_01137C40; extern s8 D_011C1E80[], D_003D2708[];
void func_001F0D00(f32, s32); void func_00219AF0(s32, s32); s32 func_001C6B10(s32, s32); s32 func_001F0F30(void); void func_001BE010(void); void func_00219CA0(s32); void func_00219E60(s32); s32 func_001D1100(s32, u64); void func_0021AD40(void); s32 func_001773F0(u8 *); void func_001C3D40(s32, s32); void func_001C4030(s8 *, s32); f32 func_00206960(void); s32 func_001C42C0(void); s32 func_001EC130(void); void func_0025D940(s8 *, s32);
static inline void dec(f32 t) {
    D_011F1EA0 -= t;
}
static inline void clp(void) {
    if (D_011F1EA0 < 0.0f) {
        D_011F1EA0 = 0.0f;
    }
}
void func_002193F0(void) {
    u8 c[8];
    f32 t;
    f32 u;

    switch (D_01101B90) {
    case 0:
        func_001F0D00(0.0f, 1);
        func_00219AF0(D_00374DE0[D_011F1EB8].x8, D_00374DE0[D_011F1EB8].xC);
        if (D_00374DE0[D_011F1EB8].h2 == 1) {
            D_011F1EA0 = 0.0f;
        } else {
            D_011F1EA0 = 1.0f;
        }
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 1:
        if (func_001C6B10(1, -1) < 0) {
            break;
        }
        if (func_001F0F30() == 0) {
            break;
        }
        func_001F0D00(0.0f, 4);
        func_001BE010();
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 2:
        func_00219CA0(0x40 + (s32)(64.0f * D_011F1EA0));
        func_00219E60(0x40 + (s32)(64.0f * D_011F1EA0));
        if (func_001F0F30() == 0) {
            break;
        }
        if (D_00374DE0[D_011F1EB8].h2 == 1) {
            D_01101B90 = 4;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else {
            D_01101B90 = 3;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 3:
        func_00219CA0(0x40 + (s32)(64.0f * D_011F1EA0));
        func_00219E60(0x40 + (s32)(64.0f * D_011F1EA0));
        if (func_001D1100(0, 0x30000000000000) == 0) {
            break;
        }
        if (D_00374DE0[D_011F1EB8].h2 == 2) {
            D_01101B90 = 4;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else {
            func_001F0D00(0.0f, 1);
            D_01101B90 = 6;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 4:
        switch (D_011F1EB8) {
        case 0x12:
            func_0021AD40();
            break;
        case 0x1D:
        case 0x1E:
            c[0] = ((D_01137C40.u.h >> 12) & 0xF) + 0x30;
            c[1] = ((D_01137C40.u.h >> 8) & 0xF) + 0x30;
            c[2] = ((D_01137C40.u.h >> 4) & 0xF) + 0x30;
            c[3] = (D_01137C40.u.b & 0xF) + 0x30;
            c[4] = 0;
            func_001C3D40(0, func_001773F0(c));
            break;
        }
        func_001C4030(D_011C1E80, D_00374DE0[D_011F1EB8].h6);
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 5:
        t = func_00206960(); u = D_011F1EA0; u -= t; D_011F1EA0 = u; if (u < 0.0f) { D_011F1EA0 = 0.0f; }
        func_00219CA0(0x40 + (s32)(64.0f * D_011F1EA0));
        func_00219E60(0x40 + (s32)(64.0f * D_011F1EA0));
        if (func_001C42C0() == -1) {
            break;
        }
        func_001BE010();
        func_001F0D00(0.0f, 2);
        D_01101B90 = 6;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 6:
        func_00219CA0(0x40 + (s32)(64.0f * D_011F1EA0));
        func_00219E60(0x40 + (s32)(64.0f * D_011F1EA0));
        if (func_001F0F30() == 0) {
            break;
        }
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 7:
        if (D_00374DE0[D_011F1EB8].x8 != 0) {
            func_0025D940(D_003D2708, func_001EC130());
        }
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 8:
        if (func_001C6B10(1, -1) < 0) {
            break;
        }
        func_001F0D00(0.0f, 4);
        D_01101B8C = 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    }
}
