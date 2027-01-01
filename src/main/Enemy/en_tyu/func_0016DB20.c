/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00145EF0();
s32 func_00145F30();
s32 func_00145FF0();
void func_00170430(s64);
typedef struct { s8 b[0x110]; } T_588F10;
extern s32 D_00588F10;

void func_0016DB20(s8 *arg0) {
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        func_00145FF0();
        func_00145F30(arg0);
        func_00145EF0(arg0);
        func_00170430(((T_588F10 *)arg0 - (T_588F10 *)&D_00588F10) + 0xA);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
}
