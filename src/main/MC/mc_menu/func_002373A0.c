/* CFLAGS: -O1,p */
/* mcDrawBG (src/MC/mc_menu.c) */
#include "types.h"
#include "version.h"

void spkOpenDGiftag(u64, int, int, int);     /* spkOpenDGiftag */
void spkCloseGiftag(u64);                    /* spkCloseGiftag */
void spkCloseOpenDGiftag(u64, int);               /* spkCloseOpenDGiftag */
void spkStartEnvLoadImage(int);
void spkSetEnvLoadImage(void *, short, short, short, short, short, short, short);
void spkEndEnvLoadImage(void);                   /* spkEndEnvLoadImage */
int sh2gfw_Get_BaseTBP0for2D(void);                    /* sh2gfw_Get_BaseTBP0for2D */
extern u64 *D_0064D810;
extern unsigned char D_0127AA80[];

#define PUT(x) v = (x); p = D_0064D810; D_0064D810 = p + 1; *p = v
#define PUT0() p = D_0064D810; D_0064D810 = p + 1; *p = 0

void mcDrawBG(void) {
    int tbp;
    int i;
    u64 *p;
    u64 v;

    tbp = sh2gfw_Get_BaseTBP0for2D();
    spkStartEnvLoadImage(0x10);
    for (i = 0; i < 0x200; i += 0x80) {
        spkSetEnvLoadImage(&D_0127AA80[i * 0x600], tbp, 8, 1, 0, i, 0x200, 0x80);
    }
    spkEndEnvLoadImage();
    spkOpenDGiftag(0x1000000000008000ULL, 0xE, 0x80000001, 0x10);
    PUT(0x44);
    PUT(0x42);
    PUT(0x30000);
    PUT(0x47);
    PUT0();
    PUT(0x14);
    PUT(0x13A0001C0ULL);
    PUT(0x4E);
    PUT0();
    PUT(0x3F);
    spkCloseOpenDGiftag(0x7400000000008000ULL, 0x52D2160);
    PUT(0x16);
    PUT((u64)tbp | 0x264120000ULL);
    PUT(0x3F80000080404040ULL);
    PUT0();
    PUT(PAL(0x70007000, 0x6DC07000));
    PUT(0x3F8000003F800000ULL);
    PUT(PAL(0x90009000, 0x92409000));
    spkCloseGiftag(v);
}
