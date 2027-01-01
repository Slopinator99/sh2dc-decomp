/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s8 D_002D3E50[]; void func_0014A1F0(EnLOCAL_DATA *, s8 *, s32); void func_0014A590(EnLOCAL_DATA *); void func_0014A6B0(EnLOCAL_DATA *); s32 func_001BAAB0(s32); void func_001755A0(f32 *, f32, f32); f32 *func_00145A10(EnLOCAL_DATA *); void func_0014AAF0(f32 *, f32 *); s32 func_00144B00(EnLOCAL_DATA *); void func_0014AB90(s32, f32, f32 *); void func_0014ABC0(s32, f32, f32 *); void func_001219A0(SubCharacter *, s32);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void func_00169950(EnLOCAL_DATA *dp) {
    f32 pos[4];
    f32 vec[4];
    s32 of;
    of = dp->anim_n;
    func_0014A1F0(dp, D_002D3E50, 0x138A);
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if ((dp->anim >= 14 && dp->anim <= 21) || dp->anim == 0x1D) {
        func_0014A590(dp);
    } else if (dp->anim >= 11 && dp->anim < 13) {
        func_0014A6B0(dp);
    } else if (dp->anim == 3) {
        if (dp->anim_step < 2 && dp->anim_n > 24000) {
            cpv(pos, &dp->scp->pos.x);
            pos[1] -= 700.0f;
            func_001755A0(vec, dp->scp->rot.y, func_001BAAB0(0) ? 2500.0f : 1250.0f);
            vec[1] += 0.5f * (func_00145A10(dp)[1] - dp->scp->pos.y);
            func_0014AAF0(pos, vec);
            if (dp->anim_n > 48000) {
                dp->anim_step = 2;
            }
        }
    } else if (dp->anim == 1) {
        func_0014A6B0(dp);
        if ((dp->anim_s > 0 && ((of < 0x12C0 && dp->anim_n >= 0x12C0) || (of < 0xA8C0 && dp->anim_n >= 0xA8C0))) || (dp->anim_s < 0 && ((of > 0x960 && dp->anim_n <= 0x960) || (of > 0x9600 && dp->anim_n <= 0x9600)))) {
            if (func_00144B00(dp)) {
                func_0014AB90(0x4978, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            } else if (dp->flag & 0x1000) {
                func_0014ABC0(0x2EF3, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            } else {
                func_0014AB90(0x2EF3, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            }
            func_001219A0(dp->scp, dp->anim_n < 0x9600 ? 0 : 1);
        }
    }
}
