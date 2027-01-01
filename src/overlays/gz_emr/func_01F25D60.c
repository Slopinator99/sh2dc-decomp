/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 func_287330();
void func_287220();
void func_135880();
void func_01F260D0();
void func_1B7130();
void func_1B71B0();
extern s8 D_01F27480[], D_01F270C0[], D_01F273E0[];
typedef struct { s32 a; s32 pad[7]; } Req;
extern volatile u32 D_11377EC;
extern s8 * volatile D_3FF780;
#define PLY_Y (*(f32 *)(D_3FF780 + 0x24))

void func_01F25D60(void) {
    Req r;
    u32 f;
    f32 y, c, a;

    if ((func_287330() & 0xFF) == 0) {
        if (!((D_11377EC >> 25) & 1)) {
            if (PLY_Y < -16000.0f) {
                func_287220(0x3F4, 0, 0, 0);
                func_287220(V2001(0xEA64, 0xEA61), 0, 0, 0);
                asm { nop }
            }
        }
        f = D_11377EC;
        if (((f >> 25) & 1) && !((f >> 26) & 1)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEAB4, 0xEAAD), 0, 0, 0);
        }
    }
    r.a = 0;
    if ((D_11377EC >> 27) & 1) {
        func_135880(D_01F27480);
    }
    if ((D_11377EC >> 23) & 1) {
        func_135880(D_01F270C0);
    }
    if ((D_11377EC >> 24) & 1) {
        func_135880(D_01F273E0);
    }
    func_01F260D0();
    a = PLY_Y; y = -4000.0f;
    if (!(a <= y)) {
        func_1B7130(&r, 0x49, 3);
    }
    a = PLY_Y; y = -8000.0f;
    if (!(a <= y)) {
        func_1B7130(&r, 0x49, 2);
    }
    y = PLY_Y;
    if (!(y <= -14000.0f) && y < -0.0f) {
        func_1B7130(&r, 0x49, 1);
    }
    y = PLY_Y;
    if (!(y <= -16000.0f) && y < -4000.0f) {
        func_1B7130(&r, 0x49, 0);
    }
    if (PLY_Y < -8000.0f) {
        func_1B7130(&r, 0x49, 4);
    }
    y = PLY_Y;
    if (!(y <= -16000.0f) && y < -13000.0f) {
        func_1B7130(&r, 0x4C, 0);
    } else {
        func_1B7130(&r, 0x4C, -1);
    }
    func_1B71B0(&r);
}
