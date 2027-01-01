/* FilesGetBgBlock (src/FilesList/fileslist_bg.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    s32 *data;
    s32 *count;
} BgBlock;
extern BgBlock *D_0036B930[];
extern s32 D_0036B978;

s32 func_001E9930(s32 arg0, s32 arg1) {
    s32 n;
    s32 i;
    BgBlock *b;
    s32 cnt;

    n = D_0036B978;
    i = arg0 & 0xFF;
    if ((i <= 0) || (n <= i)) {
        return 0;
    }
    b = D_0036B930[i];
    cnt = *b->count;
    if ((arg1 < 0) || (cnt <= arg1)) {
        return 0;
    }
    return b->data[arg1];
}
