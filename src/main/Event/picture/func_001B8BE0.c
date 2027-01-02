/* CFLAGS: -O1,p */
/* PictureLoadImage (src/Event/picture.c, beta debug symbols, gap) */
#include "types.h"
#include "sh2_types.h"

void spkOpenDGiftag(u64, s32, s32, s32);
void spkCloseGiftag(u64);
void packetBeginTag(s32);
void packetAddImageTransfer(void *, s16, s16, s16, s32, s32, s16, s16);
void spkEndEnvLoadImage(void);
s32 sh2gfw_Get_BaseTBP0for2D(void);
extern u64 *D_0064D810;

void PictureLoadImage(sh2gfw_AREA_HEAD *data, s32 y, s32 tbp, s32 cbp) {
    u8 *tex;
    u8 *clut;
    s32 w;
    s32 rem;
    s32 i;
    s32 n;
    u8 cw;
    u64 *p;
    u64 v;

    tex = (u8 *)data + data->toGlobalTexHead;
    clut = (u8 *)data + data->toGlobalClutsHead;
    w = *(u16 *)(tex + 8) >> tex[0x1A];
    rem = *(u32 *)(tex + 0x10) >> 2;
    if (tbp == -1) {
        tbp = sh2gfw_Get_BaseTBP0for2D();
    }
    if (cbp == -1) {
        cbp = 0x3640;
    }
    packetBeginTag((u16)(y + 0x10));
    for (i = 0; rem != 0; i++) {
        if (rem > 0x10000) {
            n = 0x10000;
        } else {
            n = rem;
        }
        rem -= n;
        packetAddImageTransfer(tex + tex[0xD] + (i << 18) + 0x30, tbp + (i << 10), w >> 6, tex[0x18], 0, 0, w, n / w);
    }
    if (tex[0x19] != 0) {
        cw = clut[0xE];
        packetAddImageTransfer(clut + *(s32 *)(clut + 8) + 0x30, cbp, cw >> 6, 0, 0, 0, cw, clut[0xF]);
    }
    spkEndEnvLoadImage();
    spkOpenDGiftag(0x1000000000008000ULL, 0xE, ((0x100 - y) & 0xFFFF) - 0x10000, (y + 0x10) & 0xFFFF);
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = 0;
    v = 0x3F;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    spkCloseGiftag(v);
}
