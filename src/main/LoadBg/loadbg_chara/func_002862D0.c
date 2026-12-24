/* CFLAGS: -O2,p */
/* setslot (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
/* BSS: 0x1236180 */
typedef int s32;
typedef struct { s32 x0; s32 x4; } Chara;
typedef struct { Chara *x0; s32 x4; s32 x8; s32 xC; } Slot;
typedef struct { char x0[0x14]; Chara *x14; Chara *x18; } Request;

extern s32 func_00286270(s32 *found, Chara *chara);
extern void func_002861B0(Chara *chara, s32 slot);
extern s32 FcGetFileSize(Chara *file);
extern s32 BgCharaGetBlockSize(Chara *chara);
extern void func_001EA410();
extern Slot D_003A8274[2];
extern char D_003C9CA0[];
extern char D_003C9CC0[];

/* puts the two requested characters into the two slots; one of block size 2 also empties the other slot */
void setslot(Request *req) {
    s32 found[2] = { 0, 0 };
    s32 load[2] = { 0, 0 };
    Chara *chara[2] = { req->x14, req->x18 };
    s32 slot;
    s32 other;

    if (req != 0) {
        if (chara[0] != 0) {
            load[0] = func_00286270(found, chara[0]);
        }
        if (chara[1] != 0) {
            load[1] = func_00286270(found, chara[1]);
        }
        if (load[0] != 0) {
            slot = found[0] ? 1 : 0;
            func_002861B0(chara[0], slot);
            D_003A8274[slot].x0 = chara[0];
            D_003A8274[slot].x8 = FcGetFileSize(chara[0]);
            func_001EA410(D_003C9CA0, slot, chara[0]->x4);
            if (BgCharaGetBlockSize(chara[0]) == 2) {
                other = slot ? 0 : 1;
                func_001EA410(D_003C9CC0, other);
                func_002861B0(chara[0], other);
                D_003A8274[other].x0 = 0;
                D_003A8274[other].x8 = 0;
            }
        }
        if (load[1] != 0 && chara[0] != chara[1]) {
            slot = (found[0] != 0 || load[0] != 0) ? 1 : 0;
            func_002861B0(chara[1], slot);
            D_003A8274[slot].x0 = chara[1];
            D_003A8274[slot].x8 = FcGetFileSize(chara[1]);
            func_001EA410(D_003C9CA0, slot, chara[1]->x4);
        }
    }
}
