/* CFLAGS: -O2,p */
/* loadBgAll_SetLoadRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
typedef struct {
    int key;
    int a3;
    int a4;
    int pad;
    float f;
} Bg2x2Req;
int loadBg2x2_SetRequestOutdoor(int a0, int a1, int x, int z, int id);  /* loadBg2x2_SetRequestOutdoor */
extern Bg2x2Req D_0120DF70[];
extern Bg2x2Req *D_0120E010[];

int loadBgAll_SetLoadRequestOutdoor2x2(void) {
    Bg2x2Req **p;
    int n = 0;
    Bg2x2Req *e;
    int lv;
    int i;
    float d;

    p = D_0120E010;
    while ((e = *p) != 0) {
        i = e - D_0120DF70;
        lv = 0;
        if (D_0120DF70[i ^ 4].key != 0) {
            d = e->f;
            lv += d > 56250000.0f;
            lv += d > 72250000.0f;
            lv += d > 90250000.0f;
            lv += d > 110250000.0f;
            lv += d > 132250000.0f;
            lv += d > 156250000.0f;
            lv += d > 196000000.0f;
            asm { nop }
        }
        if (d < 306249984.0f) {
            n += loadBg2x2_SetRequestOutdoor(0, lv, e->a3, e->a4, e->key);
            asm { nop }
        }
        p++;
        asm { nop }
    }
    return n;
}
