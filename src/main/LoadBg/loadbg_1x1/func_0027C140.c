#include "types.h"

s32 BgIsOut();
s8 *FilesGetBgBlock(s32, s32);
typedef struct {
    s32 id;
    u8 pad[0x28];
    s32 tbl[4];   /* 0x2C */
} Bg1x1Work;
extern Bg1x1Work D_003996E0;

s32 loadBg1x1_GetTrTexFile(void) {
    Bg1x1Work *b;
    s32 id;
    s32 i;
    s32 v;

    b = &D_003996E0;
    id = D_003996E0.id;
    if (BgIsOut(id) != 0) {
        return *(s32 *)(FilesGetBgBlock(id & 0xFF, 1) + 0x10);
    }
    v = 0;
    for (i = 0; i < 4; i++) {
        if (b->tbl[i] == 0) {
            break;
        }
        v = *(s32 *)(FilesGetBgBlock(id & 0xFF, b->tbl[i]) + 0x10);
        if (v != 0) {
            break;
        }
    }
    return v;
}
