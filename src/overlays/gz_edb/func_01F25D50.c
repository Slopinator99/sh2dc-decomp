/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 func_1B8E10(void);
void func_21F810();
s32 func_1D8F40();
void func_106130();
extern s32 D_01F26AC0;
extern s32 D_01F26660;
extern s32 D_01F26680;

void func_01F25D50(void) {
    V4 v;
    V4 *pv;

    if (func_1B8E10() == 0x90 && ((*(volatile u32 *)0x011377DC >> 26) & 1)) {
        func_21F810(&D_01F26AC0, 0);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.1415927f;
        func_106130(func_1D8F40(0x108, 0, &D_01F26660, pv, 0), 0x12C3);
        pv = &v;
        pv->q.v = 0;
        func_1D8F40(0x42A, 0, &D_01F26680, pv, 0);
    }
}
