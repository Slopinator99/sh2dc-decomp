/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 x, y, z, w; } V4 __attribute__((aligned(16)));
extern u16 D_002D6DD0; extern SubCharacter *volatile D_0064FD94; extern s32 D_004C1050, D_004C1058; extern u32 D_01137C60; extern V4 D_002D2AB0, D_002D2AC0, D_002D2AD0;
void func_00132850(void); void func_0017B990(V4 *, V4 *, V4 *, V4 *, s32); void func_00128690(s32, V4 *, V4 *, V4 *, V4 *); void func_00128660(s32, s32); void func_00129820(void); void func_001282B0(s32); void func_00128330(s32, V4 *, V4 *); s32 func_0017BB80(void); f32 func_00283EB0(void); void func_002BDDF0(V4 *, V4 *, f32); void func_002BDDA8(V4 *, V4 *, V4 *); V4 *func_0017BBB0(void); V4 *func_0017BBE0(void); V4 *func_0017BC10(void); V4 *func_0017BC40(void); void func_002BDE38(V4 *, V4 *); s16 func_00183E20(void); void func_00183AD0(void); s16 func_002841A0(void); s32 func_002411C0(void); s32 func_00241360(void);
void func_00133110(void) {
    s32 flg; SubCharacter *sc; u32 mode; s32 kind;mode = D_002D6DD0; flg = 0; sc = D_0064FD94; kind = sc->kind;
    if (!(kind & 0x20) || (kind > V2001S(0x12F, 0x12F, 0x12E) && kind < 0x800 && kind != 0x443 && kind != 0x444)) {
        if (D_004C1050) func_00132850();
        switch (mode) {
        case 1:
            if (func_00183E20()) { V4 pos; V4 dir; V4 col; V4 dec; func_0017B990(&pos, &dir, &col, &dec, 0); func_00128690(0, &pos, &dir, &col, &dec); func_00128660(0, 0); func_00129820(); }
            break;
        case 2: {
            if (sc->kind != 0x516) func_001282B0(1);
            else if ((D_01137C60 >> V2001(18, 15)) & 1) func_001282B0(1);
            else { V4 ct = D_002D2AB0; V4 sd = D_002D2AC0; func_00128330(1, &ct, &sd); }
            {
            V4 p2; V4 d2; V4 c2; V4 e2; s32 lp;
            func_0017B990(&p2, &d2, &c2, &e2, 0);
            if (func_0017BB80()) {
                if (func_00283EB0() - 0.075f > 0.001f) { V4 sv = D_002D2AD0; func_002BDDF0(&sv, &sv, func_00283EB0() - 0.075f); func_002BDDA8(&c2, &sv, &c2); c2.w = 1.0f; flg = 1; }
                lp = 0;
            } else { func_002BDE38(&p2, func_0017BBB0()); func_002BDE38(&d2, func_0017BBE0()); lp = 0; }
            if (flg || (func_002841A0() && func_002411C0() >= 0)) { func_00128690(0, &p2, &d2, &c2, &e2); func_00128660(0, lp); }
#ifndef VERSION_2001
            else if (!func_0017BB80() && func_00241360()) { func_00128690(0, func_0017BBB0(), func_0017BBE0(), func_0017BC10(), func_0017BC40()); }
#endif
            else if (func_00183E20()) { func_00128690(0, &p2, &d2, &c2, &e2); func_00128660(0, lp); }
            else func_001282B0(0);
            func_00183AD0();
            }
            break; }
        }
        D_004C1050 = 0;
    } else if (!D_004C1050) { func_00132850(); D_004C1050 = 1; }
    func_00129820(); D_004C1058 = 1;
}
