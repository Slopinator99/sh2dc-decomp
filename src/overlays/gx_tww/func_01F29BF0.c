/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 D_3FF780;
extern volatile u32 D_11377CC;
extern volatile u32 D_11377D0;
extern f32 D_10F6C10;
extern u8 D_01F2E998;
extern s32 D_01F2E7E0;
extern s32 D_01F2E7F0;
void func_19CED0(s32);
void func_1A4BE0(f32, s32 *, s32, s32 *, s32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);

void func_01F29BF0(void) {
    f32 *p;
    f32 c, z, dx, dz, r;

    if (!((D_11377CC >> 27) & 1) || ((D_11377D0 >> 2) & 1)) {
        if (D_01F2E998 != 0) {
            func_19CED0(1);
        }
        D_01F2E998 = 0;
    } else if (D_01F2E998 != 0) {
        p = (f32 *)D_3FF780;
        dx = p[8] - -17500.0f;
        dx = dx * dx;
        z = p[10];
        c = 87900.0f;
        dz = z - c;
        dz = dz * dz;
        r = 900.0f;
        r = r * r;
        if (!(dx + dz <= r) || z < c) {
            func_19CED0(1);
            D_01F2E998 = 0;
        }
    } else {
        p = (f32 *)D_3FF780;
        dx = p[8] - -17500.0f;
        dx = dx * dx;
        z = p[10];
        c = 87900.0f;
        dz = z - c;
        dz = dz * dz;
        r = 800.0f;
        r = r * r;
        if (dx + dz < r && !(z < c)) {
            func_1A4BE0(0.0f, &D_01F2E7E0, 0, &D_01F2E7F0, 0, 1);
            D_10F6C10 = 384.0f;
            func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
            D_01F2E998 = 1;
        }
    }
}
