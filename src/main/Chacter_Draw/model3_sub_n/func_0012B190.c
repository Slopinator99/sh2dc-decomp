/* CFLAGS: -O2,p */
#include "types.h"

void func_00129850(float* center, float radius);
void func_0012B190();
extern char * D_0046FE80;
s32 func_002BDB88();
extern f32 D_002D28C0;
extern f32 D_002D28D0;
extern s8 D_00451820;

void func_0012B190(void) {
    f32 sp10[4];

    func_002BDB88(sp10, D_0046FE80 + 0xE000, &D_002D28C0);
    func_002BDB88(sp10, &D_00451820, sp10);
    func_00129850(sp10, D_002D28D0);
}
