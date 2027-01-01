/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
/* DATA: 0x2D2A80 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_0064FD94; extern u16 D_002D6DD0; extern s32 D_004C1058; extern u32 D_01137C60; s32 func_00183E20(void); void func_0017B990(f32 *, f32 *, f32 *, f32 *, s32); void func_00128690(s32, f32 *, f32 *, f32 *, f32 *); void func_00128660(s32, void *); void func_00129820(void); void func_00183AD0(void); void func_001282B0(s32); void func_00128330(s32, f32 *, f32 *); s32 func_0017BB80(void); f32 func_00283EB0(void); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDDA8(f32 *, f32 *, f32 *); f32 *func_0017BBB0(void); f32 *func_0017BBE0(void); void func_002BDE38(f32 *, f32 *); s32 func_002841A0(void); s32 func_002411C0(void);
void func_00132DB0(void) {
    SubCharacter *scp;
    void *lp;
    s32 flg;
    u32 mode;
    mode = D_002D6DD0;
    scp = D_0064FD94;
    switch (mode) {
    case 1:
        if (func_00183E20() && D_004C1058 == 0) {
            f32 pos[4];
            f32 dir[4];
            f32 col[4];
            f32 decay[4];
            func_0017B990(pos, dir, col, decay, 0);
            func_00128690(0, pos, dir, col, decay);
            func_00128660(0, 0);
            func_00129820();
        }
        break;
    case 2:
        func_00183AD0();
        if (D_004C1058 == 0 || scp->kind == 0x516) {
            if (scp->kind != 0x516) {
                func_001282B0(1);
            } else if ((D_01137C60 >> V2001(18, 15)) & 1) {
                func_001282B0(1);
            } else {
                f32 scol[4] = { 0.0f, -0.178800002f, -0.983900011f, 0.0f };
                f32 sdir[4] = { 1.0f, 1.0f, 1.0f, 0.0f };
                func_00128330(1, scol, sdir);
            }
            {
            f32 pos2[4];
            f32 dir2[4];
            f32 col2[4];
            f32 decay2[4];
            flg = 0;
            func_0017B990(pos2, dir2, col2, decay2, 0);
            if (func_0017BB80()) {
                if (func_00283EB0() - 0.075f > 0.001f) {
                    f32 ct[4] = { 7.0f, 7.0f, 7.0f, 1.0f };
                    func_002BDDF0(ct, ct, func_00283EB0() - 0.075f);
                    func_002BDDA8(col2, ct, col2);
                    col2[3] = 1.0f;
                    flg = 1;
                }
                lp = 0;
            } else {
                func_002BDE38(pos2, func_0017BBB0());
                func_002BDE38(dir2, func_0017BBE0());
                lp = 0;
            }
            if (flg || (func_002841A0() && func_002411C0() >= 0)) {
                func_00128690(0, pos2, dir2, col2, decay2);
                func_00128660(0, lp);
            } else if (func_00183E20()) {
                func_00128690(0, pos2, dir2, col2, decay2);
                func_00128660(0, lp);
            } else {
                func_001282B0(0);
            }
            func_00183AD0();
            func_00129820();
            }
        }
        break;
    }
    D_004C1058++;
}
