/* LoadBgGetUraCharaSlot (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */

extern int D_003A82A0;
extern void *D_003A8274, *D_003A8280, *D_003A8284, *D_003A8290;

void LoadBgGetUraCharaSlot(void **slot0, void **slot1) {
    if (D_003A82A0 != 0) {
        *slot0 = D_003A8274 != 0 ? D_003A8280 : 0;
        *slot1 = D_003A8284 != 0 ? D_003A8290 : 0;
    }
}
