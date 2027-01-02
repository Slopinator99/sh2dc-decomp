#ifndef PORT_FONT_H
#define PORT_FONT_H
#include "port.h"

/* reads the font pictures, 3 bits for each dot (src/Font/font.c) */
typedef struct {
    const u32 *src;
    s32 pos; /* used bits of the current word; start with 32 */
    u64 bits;
} FontReader;
u32 fontGetData(FontReader *r);
/* Unpacks a picture of w x h dots to 4 bits for each dot; the lines are 256 bytes apart. 0 to 6 is a dot, 7 starts a row of empty dots. */
void fontUnpack(u8 *d, const u32 *src, s32 w, s32 h);

typedef struct {
    u16 x, y, w, h;      /* on the screen, 1/16 dots */
    u16 u, v;            /* in the texture, dots */
    u32 colorTop, colorBottom;
    u16 uw, vh;          /* 1/16 dots */
} FontChar;
typedef struct { /* D_0116A564 */
    u64 *out;
    s32 x, y;
    s32 z;
} FontOut;
void fontPut(FontOut *o, const FontChar *c, s32 z);
#endif
