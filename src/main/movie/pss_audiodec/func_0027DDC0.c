/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0027E570();
s32 func_002BD760();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x40];
    /* 0x44 */ s32 x44;
    /* 0x48 */ s32 x48;
    s8 p4C[0x4];
    /* 0x50 */ s32 x50;
} Unk27DDC0;
void audioDecResume(Unk27DDC0 *arg0) {
    func_0027E570(0x7FFF);
    do {
    } while (func_002BD760(1, 0x80E0, 0, 0x13, arg0->x44, (arg0->x48 / 1024) << 10, arg0->x44 + arg0->x50) < 0);
    arg0->x00 = 2;
}
