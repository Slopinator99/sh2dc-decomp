/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
void func_1BDA40(s32, s32, s32, f32);
extern s32 D_01F271F0;
extern s32 D_3D4080;
extern s32 D_3D4098;

void func_01F26230(void) {
    s32 v;
    u32 f;

    v = func_1B8E10();
    if (v == 0xCD && !((*(volatile u32 *)0x01137808 >> 7) & 1)) {
        func_21F810(&D_01F271F0, 0);
        if (!((*(volatile u32 *)0x01137800 >> 31) & 1)) {
            *(s32 *)0x01F27298 = func_2215F0(&D_3D4080, 0x200);
        }
        *(s32 *)0x01F27290 = func_2215F0(&D_3D4098, 0x200);
    } else if (v == 0xC7) {
        func_1BDA40(0, 0, 0, 0.0f);
    }
    f = *(volatile u32 *)0x01137808;
    if ((f >> 7) & 1) {
        *(volatile u32 *)0x01137808 = f & ~0x40;
    }
}
