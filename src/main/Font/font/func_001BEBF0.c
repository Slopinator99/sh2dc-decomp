/* CFLAGS: -O2,p */
/* fontSetBlankBox (src/Font/font.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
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

void fontSetBlankBox(s32 arg0, s32 arg1, s32 arg2) {
    s32 o1;
    s16 *p;
    void *temp_a3;

    p = (s16 *)(D_01148FC0 + (o1 = 0x20A2C));
    if (*p < D_01169F2C) {
#ifdef VERSION_PAL
        arg2 = PAL_Y(arg2);
#endif
        temp_a3 = (void *)(D_01169F20 + (*p * 0x14));
        M2C_FIELD(temp_a3, s16 *, 0) = arg0 * 0x10;
        M2C_FIELD(temp_a3, s16 *, 2) = arg2 * 0x10;
        M2C_FIELD(temp_a3, s16 *, 8) = arg1 * 0x10;
        M2C_FIELD(temp_a3, u16 *, 0xA) = 0xFFF7;
        M2C_FIELD(temp_a3, s32 *, 0xC) = D_0116904C | (D_01169064 << 0x18);
        M2C_FIELD(temp_a3, s32 *, 0x10) = D_01169050 | (D_011699F6 << 0x18);
        M2C_FIELD(temp_a3, s16 *, 6) = D_002E45A2[D_01169048] * 0x10;
        D_011699EC += 1;
    }
}
