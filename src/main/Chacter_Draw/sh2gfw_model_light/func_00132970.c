/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; u8 uA; } Ai;
typedef struct Sc { u16 x0, x2; s32 x4; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rx, roty; s8 p38[0x6C]; f32 xA4; s8 pA8[0x68]; f32 x110[4], x120[4]; u16 x130, x132; s8 p134[4]; f32 x138, x13C; s32 x140; s8 p144[0x1C]; struct Sc *x160; s8 p164[0xCC]; f32 x230, x234; s8 p238[0x18]; f32 x250, x254; s8 p258[0x60]; Ai *x2B8; } Sc;
typedef struct { f32 v[4]; } V4 __attribute__((aligned(16))); extern u16 D_002D6DD0; extern Sc *D_0064FD94; extern s32 D_004C1050, D_004C1058; extern u32 D_01137C60, D_011377FC; extern u8 D_0123626C; extern Sc *D_003FF780;
extern V4 D_002D2A50, D_002D2A60, D_002D2A70, D_002D2AB0, D_002D2AC0, D_002D2AD0;
void func_0017B990(f32 *, f32 *, f32 *, f32 *, s32); void func_00132850(void); void func_001282B0(s32); s32 func_0017BB80(void); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDDA8(f32 *, f32 *, f32 *); f32 func_00283EB0(void);
void func_00128330(s32, f32 *, f32 *); void func_002BDEB0(f32 (*)[4]); void func_002BE0A0(f32 (*)[4], f32 (*)[4], f32); void func_002BDB88(f32 *, f32 (*)[4], f32 *); f32 *func_0017BBB0(void); f32 *func_0017BBE0(void); f32 *func_0017BC10(void); f32 *func_0017BC40(void);
void func_00128690(s32, f32 *, f32 *, f32 *, f32 *); s32 func_00183E20(void); void func_00128660(s32, void *); void func_00129820(void); s32 func_00241360(void); void func_002BDE38(f32 *, f32 *); s32 func_002841A0(void); s32 func_002411C0(void); void func_00183AD0(void);
void func_00132970(void) {
    f32 coltmp[4];
    f32 spotpos[4];
    f32 spotdir[4];
    f32 spotcol[4];
    f32 decayparms[4];
    u32 l_mode;

    l_mode = D_002D6DD0;
    func_0017B990(spotpos, spotdir, spotcol, decayparms, 1);
    if (!(D_0064FD94->id & 0x20)) {
        if (D_004C1050) {
            func_00132850();
        }
        switch (l_mode) {
        case 1:
            break;
        case 2:
            func_001282B0(0);
            if (func_0017BB80() && ((D_01137C60 >> V2001(18, 15)) & 1) && !((D_011377FC >> 17) & 1)) {
                func_002BDDF0(spotdir, spotdir, -1.0f);
                func_002BDDF0(coltmp, spotcol, 0.075f);
                {
                    V4 svt = D_002D2A50;

                    func_002BDDF0(svt.v, svt.v, func_00283EB0() - 0.075f);
                    func_002BDDA8(coltmp, svt.v, coltmp);
                }
                coltmp[3] = 0.0f;
                spotdir[3] = 1.0f;
                func_00128330(1, spotdir, coltmp);
            } else {
                if (func_00283EB0() - 0.075f <= 0.001f) {
                    func_001282B0(1);
                } else {
#ifndef VERSION_2001
                    if (D_0123626C == 1) {
                        V4 v = D_002D2A60;
                        f32 m[4][4];

                        func_002BDEB0(m);
                        func_002BE0A0(m, m, D_003FF780->roty);
                        func_002BDB88(spotdir, m, v.v);
                    }
#endif
                    func_002BDDF0(spotdir, spotdir, -1.0f);
                    func_002BDDF0(coltmp, spotcol, 0.075f);
                    {
                        V4 svt = D_002D2A70;

                        func_002BDDF0(svt.v, svt.v, func_00283EB0() - 0.075f);
                        func_002BDDA8(coltmp, svt.v, coltmp);
                    }
                    coltmp[3] = 0.0f;
                    spotdir[3] = 1.0f;
                    func_00128330(1, spotdir, coltmp);
                }
                if (func_0017BB80() == 0) {
#ifndef VERSION_2001
                    if (func_00241360 != 0) {
                        func_00128690(0, func_0017BBB0(), func_0017BBE0(), func_0017BC10(), func_0017BC40());
                    } else
#endif
                    {
                        func_00128690(0, func_0017BBB0(), func_0017BBE0(), spotcol, decayparms);
                    }
                } else if (func_00183E20()) {
                    func_0017B990(spotpos, spotdir, spotcol, decayparms, 0);
                    func_00128690(0, spotpos, spotdir, spotcol, decayparms);
                    func_00128660(0, 0);
                }
            }
            break;
        }
        D_004C1050 = 0;
    } else if (D_004C1050 == 0) {
        func_00132850();
        D_004C1050 = 1;
    }
    func_00129820();
}
