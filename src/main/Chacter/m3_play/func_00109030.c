/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 hit; s32 p4[4]; f32 y; s8 p18[8]; f32 n[4]; } H;
extern H D_003FF980; extern f32 D_003FF7A4; extern u8 D_003FF7F1; extern s8 D_003FFCB8, D_003FFCAA; extern s32 D_003FF804;
void clCheckHitEyesOnlyFloor(H *, SubCharacter *, f32 *, f32 *); void SCFreefallSwitch(SubCharacter *, s32); f32 shGetDT(void); void player_flg_on(s32 *, s32); f32 shAtan2(f32, f32); f32 shAngleRegulate(f32);
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
static inline f32 absf(register f32 x) {
    asm {
        ASM_NOREORDER
        abs.s x, x
        ASM_REORDER
    }
    return x;
}
void PlayerSetHeight(SubCharacter *p) {
    f32 sp[4];
    f32 ep[4];
    f32 f;
    cpv((f32 *)&p->pos, sp);
    cpv(sp, ep);
    sp[1] -= 250.0f;
    ep[1] += 1500.0f;
    clCheckHitEyesOnlyFloor(&D_003FF980, p, sp, ep);
    if (D_003FF980.hit == 1) {
        p->grnd_height = D_003FF980.y;
        cpv(D_003FF980.n, (f32 *)&p->grnd_normal);
    }
    D_003FF7A4 = p->grnd_height;
    SCFreefallSwitch(p, 0);
    if (D_003FF7A4 <= p->pos.y) {
        p->spd_y = 0.0f;
        p->pos.y = D_003FF7A4;
    } else {
        f = 9.8f * shGetDT();
        p->spd_y += f * shGetDT();
        if (D_003FF7A4 > 100.0f + p->pos.y) {
            SCFreefallSwitch(p, 1);
            if (D_003FF7A4 > 250.0f + p->pos.y) {
#ifndef VERSION_2001
                D_003FFCB8 = 1;
#endif
                if (D_003FF7F1 != 0x18) {
                    player_flg_on(&D_003FF804, 0x1000000);
                    if (absf(shAngleRegulate(p->rot.y - shAtan2(p->pos.z - p->b_pos.z, p->pos.x - p->b_pos.x))) < 1.5707964f) {
                        D_003FFCAA = 0;
                    } else {
                        D_003FFCAA = 1;
                    }
                }
            }
        } else {
            p->spd_y = 0.0f;
            p->pos.y = D_003FF7A4;
        }
    }
}
