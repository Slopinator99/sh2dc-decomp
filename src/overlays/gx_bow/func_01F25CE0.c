/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
s32 func_11ED60();
s32 func_1D8F40();
void func_106130();
void func_104FE0();
extern s32 D_01F26620;
extern s32 D_3D2EC0;
extern s32 D_3D2EC8;
extern s32 D_01F26380;
extern s32 D_01F263C0;

void func_01F25CE0(void) {
    V4 v4;
    V4 *pv;
    s32 v;
    s32 r;

    v = func_1B8E10();
    if (v == 0xB && ((*(volatile u32 *)0x011377C0 >> 31) & 1) && !((*(volatile u32 *)0x011377CC >> 27) & 1)) {
        func_21F810(&D_01F26620, 0);
        *(s32 *)0x01F26700 = func_2215F0(&D_3D2EC0, 0x200);
        *(s32 *)0x01F26708 = func_2215F0(&D_3D2EC8, 0x200);
        func_1C6B10(0, -1);
        r = func_11ED60(0x108, 0);
        pv = &v4;
        pv->q.v = 0;
        v4.f[1] += 3.1415927f;
        if (r == 0) {
            r = func_1D8F40(0x108, 0, &D_01F26380, pv, 0);
        }
        func_106130(r, 0x12C2);
        r = func_11ED60(0x42E, 0);
        if (r == 0) {
            r = func_1D8F40(0x42E, 0, &D_01F263C0, &v4, 0);
        }
        func_104FE0(r, V2001(0x282D, 0x280A));
    }
    if (v != 9) {
        *(volatile u32 *)0x011377F0 |= 0x40000;
    }
}
