/* enINSCtrlAttack (src/Enemy/en_insect.c, beta debug symbols, fill) */
#include "types.h"

f32 *func_00145A10(s8 *);
f32 func_00270CF0(void);
void func_00270760(s8 *, f32 *, f32, f32, f32);
s32 SeCallPosChange(f32, s32, s32, s32);

void enINSCtrlAttack(s8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    register f32 *p;
    register f32 *s;
    f32 k;

    s = func_00145A10(arg0);
    p = v;
    asm {
        lq t7, 0(s)
        sq t7, 0(p)
    }
    v[1] = -16800.0f;
    k = 0.9f;
    func_00270760(arg0, v, k, 0.0872664600610733f, 1500.0f * func_00270CF0());
    SeCallPosChange(0.7f, 0x49B2, (s32)(*(s8 **)(arg0 + 0x20) + 0x20), 0);
}
