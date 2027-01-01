/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile u32 D_11377FC;
extern volatile u32 D_11377DC;
extern volatile u32 D_11377B0;
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
u8 func_287330(void);
void func_287220();

void func_01F28D30(void) {
    Req r;
    s32 v;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0x98) {
        if (!((D_11377FC >> 28) & 1) && func_287330() == 0) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEABD, 0xEAB5), 0, 0, 0);
            asm { nop }
        }
        if ((D_11377DC >> 31) & 1) {
            func_1B7130(&r, 0x2C, 0);
        } else {
            func_1B7130(&r, 0x2C, 1);
        }
    } else if (v == 0x9A) {
        func_1B7130(&r, 0x23, ((D_11377B0 >> 31) & 1) ? -1 : 0);
    } else if (v == 0x99) {
        func_1B7130(&r, 0x20, ((D_11377B0 >> 30) & 1) ? -1 : 0);
    }
    func_1B71B0(&r);
}
