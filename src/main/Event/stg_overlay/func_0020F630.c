/* CFLAGS: -O2,p */
#include "version.h"
#include "each.h"
/* StgOverlay (src/Event/stg_overlay.c, beta debug symbols) */
typedef struct {
    char pad00[0xC];
    int text_size;          /* 0x0C */
    int data_size;          /* 0x10 */
    int bss_size;           /* 0x14 */
} OvlHeader;
int func_0020EE70(int stage);       /* StgOverlayGetFileID */
void func_002A92A0(int a);
int func_0025D940(int file, void *buf); /* FcRead */
void func_001C8C30(int a);          /* shSyncVEnd */
int func_001C6B10(int a, int b);    /* fsSync */
void func_00191920(void *p, int c, int n); /* UtilMemSet */
void func_001D1B60(int lv, char *msg); /* verbose */
int func_0020F250(int stage);       /* StgOverlayGetStageData */
extern unsigned char D_012361E0;
extern int D_011C1D90;
extern int D_011377A0;
extern OvlHeader D_1F25480;

void func_0020F630(void) {
    int file;
    OvlHeader *h;
    int r;

    file = func_0020EE70(D_012361E0);
    if (D_011C1D90 != file V2001S(&& file != 0, && file != 0, ) ) {
        D_011C1D90 = file;
        if (file != 0) {
            h = &D_1F25480;
            func_002A92A0(2);
            while (1) {
                r = func_0025D940(file, h);
                if (r != -1) {
                    break;
                }
                func_001C8C30(0);
            }
            func_001C6B10(0, r);
            {
                char *p = (char *)h;
                p += 0x80;
                p += h->text_size;
                p += h->data_size;
                {
                    int n = h->bss_size;
                    func_00191920(p, 0, n);
                }
            }
        }
    } else {
        func_001D1B60(3, "stg_overlay.c:" EACH("380", "380", "380", "380", "380", "350", "350") "> stage data is already loaded.\n");
    }
    D_011377A0 = func_0020F250(D_012361E0);
}
