/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct T { s32 unk0; union { s32 w; u16 h; } unk4; struct T *unk8; s32 unkC; } T;
extern T *D_011C16B8;
extern T *D_011C16C0;
s32 Check_ViewClip();
s32 CheckGeom(sh2gfw_BLOCK_MAN *o) {
    T *t;
    s32 k;
    t = D_011C16C0;
    k = ((u8 *)o->pB_H)[0x2E];
    while (Check_ViewClip(o, t->unk4.h, k) == 0) {
        t = t->unk8;
        if (t->unk0 == -1) {
            if (t->unk4.w == -1) {
                return 0;
            }
            t++;
            D_011C16B8 = D_011C16C0 = t;
        }
    }
    D_011C16B8 = D_011C16C0 = t;
    return 1;
}
