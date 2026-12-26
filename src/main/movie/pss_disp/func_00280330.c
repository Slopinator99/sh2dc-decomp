/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 s, e; } T;
extern s32 D_01222EC4, D_01222EC8, D_01222EBC, D_01222E84, D_01222E80; extern T *D_01222E8C; extern u8 D_01236267; extern void *D_01222E88;
void func_0026EBD0(f32); void func_001BE010(void); void func_001C4030(void *, u16);
s32 func_00280330(void) {
    if (D_01222EC4) {
        if (D_01222EC8 != D_01222EBC) {
            func_0026EBD0(PAL(0.56333333f, 0.676f));
        } else {
            func_0026EBD0(0.0f);
        }
        D_01222EC8 = D_01222EBC;
        return 1;
    }
    if (D_01222E8C && D_01236267 == 1) {
        if (D_01222E8C[D_01222E84].e < D_01222EBC) {
            func_001BE010();
            D_01222E84++;
        }
        if (D_01222E8C[D_01222E84].s < D_01222EBC) {
            func_001C4030(D_01222E88, D_01222E80 + D_01222E84);
            return 1;
        }
    }
    return 0;
}
