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
int StgOverlayGetFileID(int stage);       /* StgOverlayGetFileID */
void func_002A92A0(int a);
int FcRead(int file, void *buf); /* FcRead */
void shSyncVEnd(int a);          /* shSyncVEnd */
int fsSync(int a, int b);    /* fsSync */
void UtilMemSet(void *p, int c, int n); /* UtilMemSet */
void verbose(int lv, char *msg); /* verbose */
int StgOverlayGetStageData(int stage);       /* StgOverlayGetStageData */
extern unsigned char D_012361E0;
extern int D_011C1D90;
extern int D_011377A0;
extern OvlHeader D_1F25480;

void StgOverlay(void) {
    int file;
    OvlHeader *h;
    int r;

    file = StgOverlayGetFileID(D_012361E0);
    if (D_011C1D90 != file V2001S(&& file != 0, && file != 0, ) ) {
        D_011C1D90 = file;
        if (file != 0) {
            h = &D_1F25480;
            func_002A92A0(2);
            while (1) {
                r = FcRead(file, h);
                if (r != -1) {
                    break;
                }
                shSyncVEnd(0);
            }
            fsSync(0, r);
            {
                char *p = (char *)h;
                p += 0x80;
                p += h->text_size;
                p += h->data_size;
                {
                    int n = h->bss_size;
                    UtilMemSet(p, 0, n);
                }
            }
        }
    } else {
        verbose(3, "stg_overlay.c:" EACH("380", "380", "380", "380", "380", "350", "350") "> stage data is already loaded.\n");
    }
    D_011377A0 = StgOverlayGetStageData(D_012361E0);
}
