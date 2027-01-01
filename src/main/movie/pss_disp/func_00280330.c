/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 s, e; } T;
extern s32 D_01222EC4, pssExecCtrl, D_01222EBC, D_01222E84, D_01222E80; extern T *D_01222E8C; extern u8 D_01236267; extern void *D_01222E88;
void func_0026EBD0(f32); void fontClear(void); void fontMessageNum(void *, u16);
s32 pssDrawSubTitle(void) {
    if (D_01222EC4) {
        if (pssExecCtrl != D_01222EBC) {
            func_0026EBD0(PAL(0.56333333f, 0.676f));
        } else {
            func_0026EBD0(0.0f);
        }
        pssExecCtrl = D_01222EBC;
        return 1;
    }
    if (D_01222E8C && D_01236267 == 1) {
        if (D_01222E8C[D_01222E84].e < D_01222EBC) {
            fontClear();
            D_01222E84++;
        }
        if (D_01222E8C[D_01222E84].s < D_01222EBC) {
            fontMessageNum(D_01222E88, D_01222E80 + D_01222E84);
            return 1;
        }
    }
    return 0;
}
