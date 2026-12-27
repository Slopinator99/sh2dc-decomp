/* ItemDataInit (src/Event/item.c, beta debug symbols, fill) */
#include "version.h"
extern char D_01137C60[];
extern unsigned char D_0123626C;
extern char D_01137C89;
extern char D_01137C86;
extern char D_01137C87;
extern char D_01137C88;
void shQzero();
void ItemGet();

void ItemDataInit(void) {
    shQzero(D_01137C60, V2001(0x3C, 0x38));
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        ItemGet(0xA);
        D_01137C89 = 0xA;
    } else
#endif
{
        ItemGet(V2001(0x14, 0x11));
        ItemGet(V2001(0x15, 0x12));
        D_01137C86 = 1;
        D_01137C87 = 1;
        D_01137C88 = 0xA;
    }
}
