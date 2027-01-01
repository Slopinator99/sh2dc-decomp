/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
static s32 func_002877D0(SubCharacter *s) { return 0; }
void func_0011FF80(SubCharacter *, s32);
s32 func_002C1DF0(f32);
void func_00103F90(SubCharacter *, s32);
s32 func_00144810(s16);
void *func_001445C0(s32);
void func_00144620(void *, SubCharacter *);
void func_002877E0(SubCharacter *s) {
    void *dp;
    switch (s->step) {
    case 0:
        if (s->battle.status & 0x400) {
            func_002877D0(s);
            func_0011FF80(s, 1);
            func_00103F90(s, func_002C1DF0(1.0f));
            dp = func_001445C0(func_00144810(s->kind));
            s->enemy_p = dp;
            func_00144620(dp, s);
            s->eye_y = s->center_y = s->pos.y - 50.0f;
            s->step++;
        }
        break;
    case 1:
        break;
    }
}
