/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#pragma opt_common_subs on

extern volatile u32 D_1137804;
extern volatile u32 D_1137808;
extern s32 D_01F29C70, D_01F29C20, D_3D3F40, D_3D3E80, D_3D3E88;
extern volatile s32 D_01F29D08;
extern volatile s32 D_01F29D00;
s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
SubCharacter *func_11ED60(s32, s32);
void func_1C6B10();

#define HALF_PI 1.5707964f
#define PI 3.1415927f

void func_01F28360(void) {
    s32 n;
    SubCharacter *o;

    n = func_1B8E10();
    if (n == 0xC6) {
        if ((D_1137808 >> 16) & 1) {
            func_21F810(&D_01F29C70, 0);
            D_01F29D08 = func_2215F0(&D_3D3F40, 0x200);
        } else {
            func_21F810(&D_01F29C20, 0);
            if (!((D_1137808 >> 14) & 1)) {
                D_01F29D08 = func_2215F0(&D_3D3E80, 0x200);
            }
            D_01F29D00 = func_2215F0(&D_3D3E88, 0x200);
        }
        o = func_11ED60(0x572, 0);
        o->status &= ~0x10;
        func_1C6B10(0, -1);
    } else if (n == 0xC3) {
        o = func_11ED60(0x753, 0);
        if ((D_1137804 >> 11) & 1) {
            o->rot.x -= HALF_PI;
        }
        if ((D_1137804 >> 12) & 1) {
            o->rot.x += PI;
        }
        if ((D_1137804 >> 13) & 1) {
            o->rot.x += HALF_PI;
        }
        o = func_11ED60(0x754, 0);
        if ((D_1137804 >> 20) & 1) {
            o->rot.x -= HALF_PI;
        }
        if ((D_1137804 >> 21) & 1) {
            o->rot.x += PI;
        }
        if ((D_1137804 >> 22) & 1) {
            o->rot.x += HALF_PI;
        }
        o = func_11ED60(0x755, 0);
        if ((D_1137804 >> 29) & 1) {
            o->rot.x -= HALF_PI;
        }
        if ((D_1137804 >> 30) & 1) {
            o->rot.x += PI;
        }
        if ((D_1137804 >> 31) & 1) {
            o->rot.x += HALF_PI;
        }
    }
}
