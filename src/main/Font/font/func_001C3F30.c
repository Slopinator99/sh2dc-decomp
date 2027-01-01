/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern char D_01148FC0[]; extern s16 D_01169084, D_01169A0C, D_01169A0E; void SeCall(s32, s32, f32);
void fontSelectDown(void) {
    s32 o;
    if (D_01169084 == 4) {
        if (D_01169A0C == -1) {
            D_01169A0E = 1;
        } else if (++*(s16 *)(D_01148FC0 + (o = 0x20A4E)) >= D_01169A0C) {
            D_01169A0E = 0;
        }
        SeCall(0x2710, 0, 1.0f);
    }
}
