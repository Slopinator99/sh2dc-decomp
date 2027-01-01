/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_135880();
extern s32 D_01F27100;
extern s32 D_01F26F70;
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F26950(void) {
    Req r;
    s32 v;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0x2A) {
        if ((*(volatile u32 *)0x011377B0 >> 21) & 1) {
            func_1B7130(&r, 0x19, 2);
        } else {
            func_1B7130(&r, 0x19, 3);
        }
        if ((*(volatile u32 *)0x011377B0 >> 22) & 1) {
            func_1B7130(&r, 0x19, 1);
        } else {
            func_1B7130(&r, 0x19, 4);
        }
        if ((*(volatile u32 *)0x011377B0 >> 23) & 1) {
            func_1B7130(&r, 0x19, 0);
        } else {
            func_1B7130(&r, 0x19, 5);
        }
    } else if (v == 0x2B) {
        if ((*(volatile u32 *)0x011377C8 >> 11) & 1) {
            func_135880(&D_01F27100);
        } else {
            func_135880(&D_01F26F70);
        }
    }
    func_1B71B0(&r);
}
