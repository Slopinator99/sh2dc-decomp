/* CFLAGS: -O2,p */
/* setslot (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
/* BSS: 0x1236180 */
#include "types.h"

typedef struct { s32 x0; s32 x4; } Chara;
typedef struct { Chara *x0; s32 x4; s32 x8; s32 xC; } Slot;
typedef struct { char x0[0x14]; Chara *x14; Chara *x18; } Request;

extern s32 bgCharaSetSlotPointer(s32 *found, Chara *chara);
extern void bgCharaClearSlot(Chara *chara, s32 slot);
extern s32 FcGetFileSize(Chara *file);
extern s32 BgCharaGetBlockSize(Chara *chara);
extern void wrapPrintf();
extern Slot D_003A8274[2];

/* puts the two requested characters into the two slots; one of block size 2 also empties the other slot */
void setslot(Request *req) {
    s32 found[2] = { 0, 0 };
    s32 load[2] = { 0, 0 };
    Chara *chara[2] = { req->x14, req->x18 };
    s32 slot;
    s32 other;

    if (req != 0) {
        if (chara[0] != 0) {
            load[0] = bgCharaSetSlotPointer(found, chara[0]);
        }
        if (chara[1] != 0) {
            load[1] = bgCharaSetSlotPointer(found, chara[1]);
        }
        if (load[0] != 0) {
            slot = found[0] ? 1 : 0;
            bgCharaClearSlot(chara[0], slot);
            D_003A8274[slot].x0 = chara[0];
            D_003A8274[slot].x8 = FcGetFileSize(chara[0]);
            wrapPrintf("slot%d(%s) load start\n", slot, chara[0]->x4);
            if (BgCharaGetBlockSize(chara[0]) == 2) {
                other = slot ? 0 : 1;
                wrapPrintf("big block slot%d clear\n", other);
                bgCharaClearSlot(chara[0], other);
                D_003A8274[other].x0 = 0;
                D_003A8274[other].x8 = 0;
            }
        }
        if (load[1] != 0 && chara[0] != chara[1]) {
            slot = (found[0] != 0 || load[0] != 0) ? 1 : 0;
            bgCharaClearSlot(chara[1], slot);
            D_003A8274[slot].x0 = chara[1];
            D_003A8274[slot].x8 = FcGetFileSize(chara[1]);
            wrapPrintf("slot%d(%s) load start\n", slot, chara[1]->x4);
        }
    }
}
