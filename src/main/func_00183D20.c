/* CFLAGS: -O2,p */
/* sh2gfw_Set_DemoPointLight: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
static inline void copy(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 a[3]; s32 unkC; s32 b[4]; f32 unk20, unk24; s32 p28[2]; } T;
extern T Sh2sys[]; extern s16 D_00E55CCC[];
void sh2gfw_Set_DemoPointLight(s32 i, void *a, void *b, f32 x, f32 y) {
    T *t = Sh2sys;
    t += i;
    D_00E55CCC[i] = 1;
    copy(t->b, a);
    copy(t, b);
    t->unk20 = x;
    t->unk24 = y;
    t->unkC = 0;
}
