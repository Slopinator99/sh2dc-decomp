/* CFLAGS: -O1,p */
/* LoadBgCharaInit (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
#include "types.h"

extern void wrapPrintf();
extern char *MemShareGetBgCharaWorkAddr();
extern void init_clean();
extern void initwork();
extern void _loadBgMem_InitLoad();
extern void _loadBgMem_InitCache();
extern void BgCharaManInit();
extern char D_003A7F90[];
extern char D_003A7FA8[];
extern char D_003A80A8[];
extern char D_003A81A8[];
extern char D_003A81C0[];
extern char D_003A824C[];
extern char D_003A8260[];
extern char *D_003A8240;
extern char *D_003A8244;
extern s32 D_003A8248;
extern char *D_003A82A0;

void LoadBgCharaInit(void) {
    char *buf;
    char *buf2;
    s32 size;

    wrapPrintf("init bg chara\n");
    MemShareGetBgCharaWorkAddr();
    buf = MemShareGetBgCharaWorkAddr();
    buf2 = buf + 0x80000;
    init_clean();
    initwork();
    /* the assignment inside the argument list is what makes the size load before the address, as in the original */
    _loadBgMem_InitLoad(D_003A7F90, size = 0x8000, 16, D_003A7FA8, D_003A80A8, buf);
    _loadBgMem_InitCache(D_003A81A8, 0x8000, 8, D_003A81C0, buf2);
    D_003A8240 = D_003A824C;
    D_003A8244 = D_003A8260;
    D_003A8248 = 0;
    D_003A82A0 = D_003A7F90;
    BgCharaManInit();
}
