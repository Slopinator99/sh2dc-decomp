/* CFLAGS: -O1,p */
#include "types.h"

void func_1314E0(int charaid);
void func_131570(int charaid);
int func_198B10(int sd_no, float volume, float* pos, int status);
int func_1B8E10(void);
extern f32 D_01F2ADF0;

void func_01F28DC0(void) {
    if (func_1B8E10() == 0x18) {
        if ((*(volatile u32 *)0x011377B8 >> 5) & 1) {
            func_198B10(0x3E80, 0.3f, &D_01F2ADF0, 0xC);
            func_1314E0(0x557);
            *(volatile u32 *)0x011377B8 = *(volatile u32 *)0x011377B8 | 0x40;
            return;
        }
        func_131570(0x557);
    }
}
