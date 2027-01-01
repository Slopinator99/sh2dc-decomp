/* FilesGetBgBlock (src/FilesList/fileslist_bg.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    s32 *data;
    s32 *count;
} BgBlock;
extern BgBlock *FilesBgStageList[];
extern s32 FilesBgStageMax;

s32 FilesGetBgBlock(s32 arg0, s32 arg1) {
    s32 n;
    s32 i;
    BgBlock *b;
    s32 cnt;

    n = FilesBgStageMax;
    i = arg0 & 0xFF;
    if ((i <= 0) || (n <= i)) {
        return 0;
    }
    b = FilesBgStageList[i];
    cnt = *b->count;
    if ((arg1 < 0) || (cnt <= arg1)) {
        return 0;
    }
    return b->data[arg1];
}
