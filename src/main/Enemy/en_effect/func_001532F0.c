/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)
s32 insectDrawSprite();
s32 insectGetTexture();
s32 enEfctSetInsectTex();
s32 enEfctDrawSpray();
s32 enEfctSetSprayTex();
s32 insectDrawPolygon();
s32 enEfctSetTYU2DTex();
void spkOpenDGiftag(u64, s32, u32, s32);
void spkCloseGiftag(u64);
s8 *shTSKSearchTaskWithAtr(s32, s32, s32);
extern s32 D_002D34B0[];
extern s8 D_0058B4D0;
extern s8 D_0058B4D1;
extern s8 D_0058B4D2;
extern s8 D_0058B4D3;
extern s8 D_0058B4D4;
extern u64 *D_0064D810;
extern s8 *D_010F6C04;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s32 x04;
} Unk1532F0;
void enEfctDraw(void) {
    s32 i;
    s32 k;
    Unk1532F0 *p;
    s32 n;
    s32 j;
    u64 v;
    u64 *q;

    i = 0;
    D_0058B4D0 = 0;
    D_0058B4D3 = 0;
    D_0058B4D4 = 0;
    while (j = i++, (k = D_002D34B0[j]) != -1) {
        for (n = ((Unk1532F0 *)D_010F6C04)->x04, p = (Unk1532F0 *)shTSKSearchTaskWithAtr(k, n, 5); p != NULL; n = p->x04, p = (Unk1532F0 *)shTSKSearchTaskWithAtr(k, n, 5)) {
            switch (k) {
            case 30:
                insectDrawSprite(p);
                break;
            case 31:
                enEfctDrawSpray(p);
                break;
            case 32:
                insectDrawPolygon(p);
                break;
            }
        }
    }
    i = 0;
    if (D_0058B4D0 != 0) {
        insectGetTexture();
        i = 1;
    }
    if (D_0058B4D1 != 0) {
        enEfctSetInsectTex();
        i = 1;
    }
    if (D_0058B4D3 != 0) {
        enEfctSetSprayTex();
        i = 1;
    }
    if (D_0058B4D4 != 0) {
        enEfctSetTYU2DTex();
        i = 1;
    }
    if (i != 0) {
        spkOpenDGiftag((0x10000000LL << 0x20) | 0x8000, 0xE, 0x80000000, 0);
        q = D_0064D810;
        D_0064D810 = q + 1;
        *q = 0;
        v = 0x3F;
        q = D_0064D810;
        D_0064D810 = q + 1;
        *q = v;
        spkCloseGiftag(v);
    }
    D_0058B4D2 = D_0058B4D1;
    D_0058B4D1 = 0;
}
