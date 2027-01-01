/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s16 D_01169084, D_01169A0C, D_01169A0E; extern u8 D_01148FC0[];
void SeCall(s32, void *, f32);
void fontSelectUp(void) {

    s32 o;
    if (D_01169084 == 4) {
        if (*(s16 *)(D_01148FC0 + (o = 0x20A4C)) == -1) {
            D_01169A0E = 0;
        } else if (--*(s16 *)(D_01148FC0 + (o = 0x20A4E)) < 0) {
            D_01169A0E = D_01169A0C - 1;
        }
        SeCall(10000, 0, 1.0f);
    }
}
