/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; u16 unk4; s8 p6[0x2A]; s32 unk30; sh2gfw_TEX_HEAD *unk34; s32 p38[2]; } C;
extern s8 D_01148FC0[];
extern s8 D_01148FF0[];
extern C D_011802C0;
extern s8 D_00E56400[];
void shQzero(void *, s32);
s32 sh2gfw_set_TexToTrasMan(void *, sh2gfw_TEX_HEAD *, sh2gfw_CLUTS_HEAD *, C *, s32);
void fjInitFontTexture(void) {
    sh2gfw_TEX_HEAD *a = (sh2gfw_TEX_HEAD *)D_01148FC0;
    sh2gfw_CLUTS_HEAD *b = (sh2gfw_CLUTS_HEAD *)D_01148FF0;
    a->texture_no = 0x33333334;
    a->w = 0x200;
    a->h = 0x200;
    a->color = 4;
    a->padbyte = 0x50;
    a->sendpsm = 0x14;
    a->drawpsm = 0x14;
    a->bitshift = 0;
    a->bitw = 9;
    a->bith = 9;
    a->datasize = 0x20000;
    b->clutssize = 0x20;
    b->clutamount = 1;
    b->clw = 8;
    b->clh = 1;
    shQzero(&D_011802C0, 0x40);
    D_011802C0.unk34 = a;
    {
        C * h3 = (C *)((s32)&D_011802C0);
        D_011802C0.unk30 = sh2gfw_set_TexToTrasMan(D_00E56400, a, b, h3, 0xDD00);
    }
    D_011802C0.unk4 = 0xEF04;
}
