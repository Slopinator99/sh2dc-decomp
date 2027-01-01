/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 D_3FF780;
extern volatile u32 D_11377B0;
extern f32 D_10F6C10;
extern u8 D_01F2E998;
extern s32 D_01F2E800;
extern s32 D_01F2E810;
void func_19CED0(s32);
void func_1A4BE0(f32, s32 *, s32, s32 *, s32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);

void func_01F29DE0(void) {
    f32 *p;
    f32 dx, dz, r;

    if (!((D_11377B0 >> 11) & 1)) {
        if (D_01F2E998 != 0) {
            func_19CED0(1);
        }
        D_01F2E998 = 0;
    } else if (D_01F2E998 != 0) {
        p = (f32 *)D_3FF780;
        dx = p[8] - -23634.0f;
        dx = dx * dx;
        dz = p[10] - 52413.0f;
        dz = dz * dz;
        r = 900.0f;
        r = r * r;
        if (!(dx + dz <= r)) {
            func_19CED0(1);
            D_01F2E998 = 0;
        }
    } else {
        p = (f32 *)D_3FF780;
        dx = p[8] - -23634.0f;
        dx = dx * dx;
        dz = p[10] - 52413.0f;
        dz = dz * dz;
        r = 800.0f;
        r = r * r;
        if (dx + dz < r) {
            func_1A4BE0(0.0f, &D_01F2E800, 0, &D_01F2E810, 0, 1);
            D_10F6C10 = 600.0f;
            func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
            D_01F2E998 = 1;
        }
    }
}
