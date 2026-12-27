#include "version.h"
extern unsigned char D_0123626C;
void color1();
void func_001C1830();

void func_0028A040(void) {
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        color1();
    } else
#endif
{
        func_001C1830(4);
    }
}
