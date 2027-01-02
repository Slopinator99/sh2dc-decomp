/* CFLAGS: -O2,p */
/* setslot (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
/* BSS: 0x1236180 */
#include "types.h"
#include "sh2_types.h"

typedef struct { s32 vifcode_0; s32 vifcode_1; } Chara;
typedef struct { Chara *start_rgba_0; s32 start_rgba_1; s32 start_rgba_2; s32 start_rgba_3; } Slot;

extern s32 chkslot(s32 *found, Chara *chara);
extern void olddel(Chara *chara, s32 slot);
extern s32 FcGetFileSize(Chara *file);
extern s32 BgCharaGetBlockSize(Chara *chara);
extern void wrapPrintf();
extern Slot D_003A8274[2];

/* puts the two requested characters into the two slots; one of block size 2 also empties the other slot */
void setslot(FilesBgBlock *req) {
    s32 found[2] = { 0, 0 };
    s32 load[2] = { 0, 0 };
    Chara *chara[2] = { (Chara *)req->ex0, (Chara *)req->ex1 };
    s32 slot;
    s32 other;

    if (req != 0) {
        if (chara[0] != 0) {
            load[0] = chkslot(found, chara[0]);
        }
        if (chara[1] != 0) {
            load[1] = chkslot(found, chara[1]);
        }
        if (load[0] != 0) {
            slot = found[0] ? 1 : 0;
            olddel(chara[0], slot);
            D_003A8274[slot].start_rgba_0 = chara[0];
            D_003A8274[slot].start_rgba_2 = FcGetFileSize(chara[0]);
            wrapPrintf("slot%d(%s) load start\n", slot, chara[0]->vifcode_1);
            if (BgCharaGetBlockSize(chara[0]) == 2) {
                other = slot ? 0 : 1;
                wrapPrintf("big block slot%d clear\n", other);
                olddel(chara[0], other);
                D_003A8274[other].start_rgba_0 = 0;
                D_003A8274[other].start_rgba_2 = 0;
            }
        }
        if (load[1] != 0 && chara[0] != chara[1]) {
            slot = (found[0] != 0 || load[0] != 0) ? 1 : 0;
            olddel(chara[1], slot);
            D_003A8274[slot].start_rgba_0 = chara[1];
            D_003A8274[slot].start_rgba_2 = FcGetFileSize(chara[1]);
            wrapPrintf("slot%d(%s) load start\n", slot, chara[1]->vifcode_1);
        }
    }
}
