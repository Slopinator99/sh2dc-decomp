/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "overlay_shared/overlay_types.h"

extern volatile u32 D_11377FC;
extern volatile u32 D_11377DC;
extern volatile u32 D_11377B0;
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
u8 shSdStat(void);
void shSdCall();

void func_01F28D30(void) {
    EvDispList3 r;
    s32 v;

    r.a = 0;
    v = RoomNameJms();
    if (v == 0x98) {
        if (!((D_11377FC >> 28) & 1) && shSdStat() == 0) {
            shSdCall(0x3F4, 0, 0, 0);
            shSdCall(V2001(0xEABD, 0xEAB5), 0, 0, 0);
            asm { nop }
        }
        if ((D_11377DC >> 31) & 1) {
            EvDispControlModelEntry(&r, 0x2C, 0);
        } else {
            EvDispControlModelEntry(&r, 0x2C, 1);
        }
    } else if (v == 0x9A) {
        EvDispControlModelEntry(&r, 0x23, ((D_11377B0 >> 31) & 1) ? -1 : 0);
    } else if (v == 0x99) {
        EvDispControlModelEntry(&r, 0x20, ((D_11377B0 >> 30) & 1) ? -1 : 0);
    }
    EvDispControlModelExec(&r);
}
