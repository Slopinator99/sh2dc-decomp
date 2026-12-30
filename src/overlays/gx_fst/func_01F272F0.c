/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef float V4[4];
typedef struct { __int128 v; } Q16;
extern Q16 D_1F28180;
extern V4 D_01F28040, D_01F28080, D_01F28090, D_2D6C30;
extern f32 D_01F28050, D_01F28058, D_01F28060, D_2D6B38;
extern u8 D_01F28068[3];
extern u8 D_01F28070[4];
extern u8 D_2D6E00[4];
extern u8 D_2D6E30[4];
void func_1A61B0(f32 *);
s32 func_1BDA30(void);
s32 func_1B3E00(void);
void func_17C350(f32);
void func_17C360(f32);
void func_2BDE38(f32 *, f32 *);
void func_183AE0(f32 *, f32 *, s32);
void func_17BE90(u8, u8, u8);
void func_17BED0(u8, u8, u8, u8);
void func_1724F0(u8, u8, u8, u8);
void func_01F27110(f32, f32);

void func_01F272F0(void) {
    Q16 pos;
    VuVec player;
    u8 r;
    u8 g;
    u8 b;

    pos = D_1F28180;
    func_1A61B0(player);
    if (func_1BDA30() == 3 || func_1BDA30() == 4) {
        return;
    } else if (func_1BDA30() == 0x5A) {
        func_17C350(D_01F28050);
        func_17C360(D_01F28058);
        D_2D6B38 = D_01F28060;
        func_2BDE38(D_2D6C30, D_01F28080);
        r = D_01F28068[0];
        D_2D6E00[0] = r;
        g = D_01F28068[1];
        D_2D6E00[1] = g;
        b = D_01F28068[2];
        D_2D6E00[2] = b;
        D_2D6E30[0] = r;
        D_2D6E30[1] = g;
        D_2D6E30[2] = b;
        func_183AE0(D_01F28040, D_01F28090, 1);
        func_17BE90(D_2D6E00[0], D_2D6E00[1], D_2D6E00[2]);
        func_17BED0(D_2D6E30[0], D_2D6E30[1], D_2D6E30[2], D_2D6E30[3]);
        func_1724F0(D_01F28070[0], D_01F28070[1], D_01F28070[2], D_01F28070[3]);
    } else if (func_1B3E00() == 2) {
        func_01F27110(vuDistXZ(player, &pos), 2000.0f);
    } else {
        func_01F27110(10000.0f, 2000.0f);
    }
}
