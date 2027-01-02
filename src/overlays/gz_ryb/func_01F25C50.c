/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
int sh2gfw_Set_PallarelLight(s32 *, s32 *, int);
int DramaDemoNumber(void);
s32 * drawEnvGetCurrent(void);
extern s32 D_01F26600[];
extern s32 D_01F26610[];

void func_01F25C50(void) {
    s32 *p;
    u8 c;

    p = (s32 *)drawEnvGetCurrent();
    c = *(u8 *)p;
    if ((c == 9) || (c == 5)) {
        return;
    }
    if (DramaDemoNumber() == 0) {
        switch (*p) {
        case 0xD0029:
        case 0xD002D:
        case 0xD0031:
        case 0xD0039:
            sh2gfw_Set_PallarelLight(D_01F26610, D_01F26600, 2);
            break;
        }
    }
}
