/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
static inline void copy(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
EnLOCAL_DATA;
typedef struct { void (*f[15])(EnLOCAL_DATA *); } T;
extern T D_002D2ED0; extern EnLOCAL_DATA *D_0058B2E0;
void func_00175B70(void *, s32); void func_00147290(EnLOCAL_DATA *); u32 func_00175770(void);
void func_00144620(EnLOCAL_DATA *e, SubCharacter *s) {
    T t;
    s32 k;
    s32 n;
    t = D_002D2ED0;
    if (e == 0 || s == 0) {
        return;
    }
    k = e->kind;
    if (k <= 0 || k > 15) {
        n = 1;
    }
    D_0058B2E0 = e;
    func_00175B70(e, 0x110);
    e->kind = k;
    e->scp = s;
    e->path.markangle = e->path.angle = e->scp->rot.y;
    copy((f32 *)(ShVec4 *)&e->scp->b_pos, (f32 *)(ShVec4 *)&e->scp->pos);
    e->scp->battle.status &= ~0x4F;
    if (s->en_first_status != 5) {
        e->scp->battle.dead_timer = 0.0f;
    } else {
        e->scp->battle.dead_timer = 5.0f;
    }
    t.f[k - 1](e);
    if (e->scp->battle.status & 0x400) {
        func_00147290(e);
    }
    k = func_00175770();
    e->randseed = k ^ func_00175770();
}
