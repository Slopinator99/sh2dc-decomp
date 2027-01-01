/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
extern s32 D_01F26AD0;
extern s32 D_3D30E8;
extern s32 D_01F26A80;
extern s32 D_3D30C0;

void func_01F25F60(void) {
    switch (func_1B8E10()) {
    case 0x35:
        if (!((*(volatile u32 *)0x011377C4 >> 10) & 1)) {
            if ((*(volatile u32 *)0x011377B0 >> 15) & 1) {
                func_21F810(&D_01F26AD0, 0);
                *(s32 *)0x01F26B80 = func_2215F0(&D_3D30E8, 0x200);
            } else {
                func_21F810(&D_01F26A80, 0);
                *(s32 *)0x01F26B80 = func_2215F0(&D_3D30C0, 0x200);
            }
            func_1C6B10(0, -1);
        }
        break;
    }
}
