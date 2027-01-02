/* resultSetTextColor: a name of ours, the original name is not known */
#include "version.h"
extern unsigned char D_0123626C;
void color1();
void fontSetColor();

void resultSetTextColor(void) {
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        color1();
    } else
#endif
{
        fontSetColor(4);
    }
}
