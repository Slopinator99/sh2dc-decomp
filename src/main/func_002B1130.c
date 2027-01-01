/* CC: ee-gcc -O2 -G0 */
#include "version.h"
int sceSifGetReg(int);
void sceSifSetReg(int, int);
void func_002A94A0(void);
int func_002B1130(void)
{
    if (sceSifGetReg(4) & 0x40000) {
        V2001(, sceSifSetReg(4, 0x40000);)
        func_002A94A0();
        return 1;
    }
    return 0;
}
