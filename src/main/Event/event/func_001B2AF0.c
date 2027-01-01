/* CFLAGS: -O2,p */
#include "types.h"
#include "stage_data.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { Event_List *unk0; s32 unk4; s32 (**unk8)(void); } St;
extern St *stage;
extern s32 D_011376E0, D_01137708, ev_s_step, D_01137720, D_01137728;
extern u32 D_011377B0[];
void EventExecSubFlagSet(Event_List *);
s32 EventListElement(Event_List *, s32);
s32 EventExecProgram(void) {
    Event_List *e = &stage->unk0[D_011376E0];
    s32 k;
    if (D_01137728 == 0) {
        EventExecSubFlagSet(e);
        D_01137708 = 1;
        D_01137728 = 2;
        D_01137720 = 0;
        ev_s_step = 0;
    }
    k = EventListElement(e, 0x13);
    if (stage->unk8[k]() != 0) {
        if (D_01137708 != 0) {
            s32 r = EventListElement(e, 0x16);
            if (r != 0) {
                D_011377B0[r >> 5] |= 1 << (r & 0x1F);
            }
        }
        return 1;
    }
    return 0;
}
