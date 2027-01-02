/* CFLAGS: -O2,p */
/* RODATA: 0x003C3880 */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
extern s32 D_01137730, D_01137728, D_01137720, ev_s_step, D_01137710, D_011376E0; extern u16 D_01137C90, D_01137C92, D_01137C94; typedef struct { s8 b[16]; } El; extern struct { El *l; } *stage;
s32 ItemCombinationUseCheck(u16, u16, u16); s32 EventCheck(s32, s32, s32); u32 EventListElement(void *, s32); s32 EventExecFlag(void); s32 EventExecMessage(void); s32 EventExecProgram(void); s32 EventExecDoor(void); s32 EventExecItem(void); s32 EventExecMove(void); s32 EventExecSave(void); s32 evShowMessage2(void); s32 evShowMessage15(void);
static inline void set(s32 n) {
    D_01137730 = n;
    D_01137728 = 0;
    D_01137720 = 0;
    ev_s_step = 0;
}
void EventMainStandard(s32 on) {
    s32 ret;
    s32 item;
    s32 st;

    for (;;) {
        if (D_01137730 == 0) {
            item = ItemCombinationUseCheck(D_01137C90, D_01137C92, D_01137C94);
            D_01137C94 = 0;
            D_01137C92 = 0;
            D_01137C90 = 0;
            if (D_01137710 != 0) {
                return;
            }
            if (item) {
                st = EventCheck(0, item, 0);
            } else {
                st = EventCheck(on, 0, 0);
            }
            D_011376E0 = st;
            if (st == -1) {
                return;
            }
            if (st < 0x400) {
                switch (EventListElement(&stage->l[st], 0xD)) {
                case 1:
                case 2:
                    set(1);
                    break;
                case 3:
                    set(2);
                    break;
                case 4:
                    set(5);
                    break;
                case 5:
                    set(3);
                    break;
                case 6:
                    set(6);
                    break;
                case 7:
                case 8:
                case 9:
                    set(7);
                    break;
                case 10:
                    set(9);
                    break;
                }
            } else {
                set(8);
            }
        }
        switch (D_01137730) {
        case 1:
            ret = EventExecFlag();
            break;
        case 6:
            ret = EventExecMessage();
            break;
        case 2:
        case 4:
            ret = EventExecProgram();
            break;
        case 7:
            ret = EventExecDoor();
            break;
        case 8:
            ret = EventExecItem();
            break;
        case 3:
        case 5:
            ret = EventExecMove();
            break;
        case 9:
            ret = EventExecSave();
            break;
        case 10:
            ret = evShowMessage2();
            break;
        case 11:
            ret = evShowMessage15();
            break;
        }
        if (ret == 0) {
            return;
        }
        set(0);
        on = 0;
    }
}
