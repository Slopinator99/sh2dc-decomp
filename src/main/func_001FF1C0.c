/* CFLAGS: -O2,p */
/* optionDrawButton: a name of ours, the original name is not known */
/* DATA: 0x00373FA0 */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern PicDraw_Data D_011C1720;
void PictureDraw(PicDraw_Data *);
void optionDrawButton(s32 n, s32 x, s32 y) {
    u8 t[15][2] = {
        { 1, 2 },
        { 67, 2 },
        { 131, 2 },
        { 194, 2 },
        { 3, 69 },
        { 68, 69 },
        { 131, 69 },
        { 197, 69 },
        { 3, 132 },
        { 68, 132 },
        { 129, 132 },
        { 195, 132 },
        { 2, 201 },
        { 66, 201 },
        { 131, 196 },
    };
    s32 u, v;
    D_011C1720.x0 = (x - 0x100) << 4;
    D_011C1720.y0 = (y - 0x100) << 4;
    D_011C1720.x1 = (x - 0xE8) << 4;
    D_011C1720.y1 = (y - 0xE8) << 4;
    D_011C1720.status |= 2;
    u = t[n][0] << 4;
    D_011C1720.us0 = u;
    v = t[n][1] << 4;
    D_011C1720.vt0 = v;
    D_011C1720.us1 = u + 0x3C0;
    D_011C1720.vt1 = v + 0x3C0;
    D_011C1720.status |= 4;
    D_011C1720.r = 0x80;
    D_011C1720.g = 0x80;
    D_011C1720.b = 0x80;
    D_011C1720.status |= 0x10;
    D_011C1720.otp = 1;
    PictureDraw(&D_011C1720);
}
