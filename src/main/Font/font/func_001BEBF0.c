/* CFLAGS: -O2,p */
/* fontSetBlankBox (src/Font/font.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

extern s32 D_002E45A2[];
extern char D_01148FC0[];
extern s32 D_01169048;
extern s32 D_0116904C;
extern s32 D_01169050;
extern s32 D_01169064;
extern s16 D_011699EC;
extern s16 D_011699F6;
extern s32 D_01169F20;
extern u16 D_01169F2C;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s16 x00;
    /* 0x02 */ s16 x02;
    s8 p04[0x2];
    /* 0x06 */ s16 x06;
    /* 0x08 */ s16 x08;
    /* 0x0A */ u16 x0A;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
} Unk1BEBF0;
void fontSetBlankBox(s32 arg0, s32 arg1, s32 arg2) {
    s32 o1;
    s16 *p;
    Unk1BEBF0 *temp_a3;

    p = (s16 *)(D_01148FC0 + (o1 = 0x20A2C));
    if (*p < D_01169F2C) {
#ifdef VERSION_PAL
        arg2 = PAL_Y(arg2);
#endif
        temp_a3 = (void *)(D_01169F20 + (*p * 0x14));
        temp_a3->x00 = arg0 * 0x10;
        temp_a3->x02 = arg2 * 0x10;
        temp_a3->x08 = arg1 * 0x10;
        temp_a3->x0A = 0xFFF7;
        temp_a3->x0C = D_0116904C | (D_01169064 << 0x18);
        temp_a3->x10 = D_01169050 | (D_011699F6 << 0x18);
        temp_a3->x06 = D_002E45A2[D_01169048] * 0x10;
        D_011699EC += 1;
    }
}
