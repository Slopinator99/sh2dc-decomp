/* CFLAGS: -O1,p */
#include "types.h"

s32 DramaDemoNumber(void);
s32 fptosi(f32);
void filterSetFadeParams();
void sh2gfw_Reset_FilterCommand();
extern f32 D_01F25D10;
extern f32 D_01F25D18;

void func_01F258A0(void) {
    s32 a;
    s32 m;

    if (DramaDemoNumber() == 0x53) {
        a = fptosi(D_01F25D10);
        filterSetFadeParams(a, fptosi(D_01F25D18));
    } else if ((m = *(volatile s32 *)0x0064F9B0) == 3) {
        sh2gfw_Reset_FilterCommand(m);
    }
}
