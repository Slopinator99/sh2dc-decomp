/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

extern volatile u32 D_11377C4;
extern volatile u32 D_11377C0;
extern volatile u32 D_11377F4;
extern s8 D_01F26688[];
s32 func_1B8E10(void);
void func_1BDA40(f32, void *, s32, s32);
void func_1BDA80(void);
u8 func_287330(void);
void func_287220();

void func_01F25EB0(void) {
    s32 v;

    v = func_1B8E10();
    if (v == 0xA) {
        if (!((D_11377C4 >> 1) & 1)) {
            func_1BDA40(0.0f, D_01F26688, 0xD, V2001(0xEA6D, 0xEA6A));
            D_11377C4 |= 2;
        }
        func_1BDA80();
    } else if (v == 0xB) {
        if (func_287330() == 0 && ((D_11377C0 >> 31) & 1) && !((D_11377F4 >> 4) & 1)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEA6E, 0xEA6B), 0, 0, 0);
            asm { nop }
        }
    }
}
