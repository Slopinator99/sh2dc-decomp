/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
extern u32 D_00452550;
extern u32 D_00451860;
extern void (*D_002D2920[])(void *, void *);
s32 Model3WorkEquipmentFlag(s32, s32);
s32 func_002A69D8(s32);
s32 func_002A7278(s32, s32, s32);
void DrawPart0(void *a, void *b, s32 c) {
    s32 f = 0;
    s32 s;
    if (Model3WorkEquipmentFlag(c, F(b, u8, 0x42)) == 0) {
        s = 0;
        return;
    }
    D_00451860 = D_00452550 + 0x70000000;
    if (F(b, u8, 0x45)) {
        f |= 1;
    }
    if (F(b, u8, 0x40) == 4) {
        f |= 2;
        if (F(b, u8, 0x41)) {
            f |= 4;
        }
    }
    if (D_002D2920[f] != 0) {
        s = func_002A69D8(9);
        while (func_002A7278(s, 0, 0) != 0) {
        }
        D_002D2920[f](a, b);
    }
    D_00452550 ^= 0x1000;
}
