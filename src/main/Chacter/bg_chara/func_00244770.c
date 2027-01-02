/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 now_0, now_1; } Bg;
extern s32 D_011F6570;
extern s32 D_011F6550[], D_011F6560[];
extern Bg *D_011F6558[], *D_011F6568[], *D_011F6578[];
void LoadBgGetUraCharaSlot(Bg **, Bg **); void func_002446A0(Bg *, s32); void wrapPrintf(s8 *, ...);
void BgCharaMan(s32 cnt) {
    s32 i;
    Bg *p;
    D_011F6570 = cnt;
    if (cnt == 0) {
        LoadBgGetUraCharaSlot(&D_011F6578[0], &D_011F6578[1]);
        for (i = 0; i < 2; i++) {
            D_011F6568[i] = D_011F6558[i];
            D_011F6560[i] = D_011F6550[i];
            p = D_011F6578[i];
            D_011F6558[i] = p;
            D_011F6550[i] = p != 0 ? p->now_1 : 0;
            if (D_011F6560[i] != D_011F6550[i]) {
                if (D_011F6550[i] != 0) {
                    func_002446A0(D_011F6558[i], D_011F6550[i]);
                    wrapPrintf((s8 *)"slot%d(%d)init ok %p\n", i, D_011F6550[i], D_011F6558[i]);
                } else if (D_011F6560[i] != 0) {
                    wrapPrintf((s8 *)"slot%d(%d)del ok %p\n", i, D_011F6560[i], D_011F6568[i]);
                }
            }
        }
    }
}
