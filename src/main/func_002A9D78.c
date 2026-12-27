/* CC: ee-gcc -O2 -G0 */
#include "version.h"
struct Pair { int a, b; };
extern struct Pair D_003B1160[];
extern char func_003B09F8[];
extern char D_003B1138[];
void func_002A9D10(int, int);
void func_002A9D20(unsigned int, void *, int);
void func_002A92A0(int);
int func_002A9D68(int);
void func_002A9D78(void)
{
    unsigned int i;

    if (*(volatile int *)0x10001810 & 0x100)
        return;
    func_002A9D10(D_003B1160[0].a, D_003B1160[0].b);
    func_002A9D20(0x80076000, func_003B09F8, 0x740);
    func_002A9D20(0x82000, D_003B1138, V2001(0x28, 0x20));
    func_002A92A0(0);
    func_002A92A0(2);
    func_002A9D10(D_003B1160[1].a, D_003B1160[1].b);
    for (i = 2; i < 8; i++)
        func_002A9D10(D_003B1160[i].a, func_002A9D68(D_003B1160[i].a));
}
