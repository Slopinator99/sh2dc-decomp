/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

extern volatile u32 D_11377C4;
extern volatile u32 D_1137800;
void func_242FD0();
void func_242FF0();
void func_243010();
void func_243060();
u8 func_287330(void);
void func_287220();

void func_01F25C50(void) {
    func_242FD0(0x30032);
    func_242FF0(0x30033);
    func_243010();
    func_243060();
    if (((D_11377C4 >> 3) & 1) && !((D_1137800 >> 17) & 1) && func_287330() == 0) {
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEA7D, 0xEA79), 0, 0, 0);
        asm { nop }
    }
}
