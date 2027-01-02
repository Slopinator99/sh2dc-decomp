/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

extern volatile u32 D_11377D8;
extern volatile u32 D_11377DC;
extern volatile s32 D_01F29420;
extern s32 D_01F27B40, D_01F27BE0, D_01F27D70, D_01F27F00, D_01F28090, D_01F28220, D_01F283B0, D_01F28540, D_01F286D0, D_01F28860, D_01F289F0, D_01F28B80;
s32 RoomNameJms(void);
void clAddDynamicWall(void *);
void EvDispControlModelEntry(EvDispListN7 *, s32, s32);
void EvDispControlModelExec(EvDispListN7 *);

void func_01F26CA0(void) {
    EvDispListN7 st;
    s32 n;
    u32 f;

    st.n = 0;
    n = RoomNameJms();
    if (n == 0x8B) {
        if (!((D_11377D8 >> 26) & 1)) {
            clAddDynamicWall(&D_01F27BE0);
        }
        if (!((D_11377D8 >> 27) & 1)) {
            clAddDynamicWall(&D_01F27D70);
        }
        if (!((D_11377D8 >> 28) & 1)) {
            clAddDynamicWall(&D_01F27F00);
        }
        if (!((D_11377D8 >> 23) & 1)) {
            clAddDynamicWall(&D_01F28090);
        }
        if (!((D_11377D8 >> 24) & 1)) {
            clAddDynamicWall(&D_01F28220);
        }
        if (!((D_11377D8 >> 25) & 1)) {
            clAddDynamicWall(&D_01F283B0);
        }
        f = D_11377D8;
        if (!((f >> 26) & 1) && !((f >> 27) & 1)) {
            clAddDynamicWall(&D_01F286D0);
        }
        f = D_11377D8;
        if (!((f >> 27) & 1) && !((f >> 28) & 1)) {
            clAddDynamicWall(&D_01F289F0);
        }
        f = D_11377D8;
        if (!((f >> 23) & 1) && !((f >> 24) & 1)) {
            clAddDynamicWall(&D_01F28860);
        }
        f = D_11377D8;
        if (!((f >> 24) & 1) && !((f >> 25) & 1)) {
            clAddDynamicWall(&D_01F28540);
        }
        EvDispControlModelEntry(&st, 0x6D, -1);
        if ((D_11377D8 >> 23) & 1) {
            EvDispControlModelEntry(&st, 0x6D, 2);
        }
        if ((D_11377D8 >> 24) & 1) {
            EvDispControlModelEntry(&st, 0x6D, 1);
        }
        if ((D_11377D8 >> 25) & 1) {
            EvDispControlModelEntry(&st, 0x6D, 0);
        }
        if ((D_11377D8 >> 26) & 1) {
            EvDispControlModelEntry(&st, 0x6D, 5);
        }
        if ((D_11377D8 >> 27) & 1) {
            EvDispControlModelEntry(&st, 0x6D, 4);
        }
        if ((D_11377D8 >> 28) & 1) {
            EvDispControlModelEntry(&st, 0x6D, 3);
        }
    } else if (n == 0x86) {
        if (!((D_11377DC >> 15) & 1)) {
            clAddDynamicWall(&D_01F27B40);
            EvDispControlModelEntry(&st, 0x6A, 1);
        } else {
            EvDispControlModelEntry(&st, 0x6A, 0);
        }
    } else if (n == 0x85) {
        if (!((D_11377DC >> 16) & 1)) {
            clAddDynamicWall(&D_01F28B80);
        }
    } else if (n == 0x89) {
        if (D_01F29420 != 0) {
            EvDispControlModelEntry(&st, 0x56, 0);
        }
        EvDispControlModelEntry(&st, 0x55, 0);
    }
    EvDispControlModelExec(&st);
}
