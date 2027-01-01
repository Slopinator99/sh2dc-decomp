/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

extern volatile s32 D_3FF780;
extern volatile u32 D_1137800;
void func_19A1B0(f32, s32);
void func_01F26C20(void);
u8 func_287330(void);
void func_287220();

void func_01F26B10(void) {
    f32 *p;
    s32 t;
    f32 f;
    f32 g, h;

    p = (f32 *)D_3FF780;
    g = p[9];
    h = 10000.0f;
    t = g > h;
    if (t) {
        f = 1.0f;
    } else {
        h = p[10];
        f = 1.0f - (10000.0f + h) / 40000.0f;
    }
    func_19A1B0(f, 0x3CF0);
    func_01F26C20();
    if (func_287330() == 0 && !((D_1137800 >> 14) & 1)) {
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEA6A, 0xEA67), 0, 0, 0);
        asm { nop }
    }
}
