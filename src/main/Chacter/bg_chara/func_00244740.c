/* BgCharaManInit (src/Chacter/bg_chara.c, beta debug symbols, exact) */
extern char D_011F6550[];
extern void memset(void *, int, int);

void BgCharaManInit(void) {
    memset((void *)D_011F6550, 0, 0x24);
}
