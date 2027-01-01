/* CFLAGS: -O1,p */
#include "version.h"

#pragma opt_common_subs on
int func_1B5980(int, int, int, int, void *, int);
typedef struct { unsigned char b[16]; } Q16;
extern Q16 D_01F26490;

void func_01F25670(void) {
    Q16 sp10 = D_01F26490;

    func_1B5980(V2001(0x27, 0x24), 1, 0x4A41, 0, &sp10, 1);
}
