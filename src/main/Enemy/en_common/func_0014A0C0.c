/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct Obj { s8 kind; s8 pad1[0x8]; s8 anim; s8 anim_loop; s8 padB[0x1]; s16 anim_s; s8 padE[0x2]; s32 flag; s32 anim_n; s32 anim_step; s8 pad1C[0x4]; void * scp; s8 pad24[0x40]; f32 tx; f32 tz; f32 tx2; f32 tz2; } Obj;
extern void (*tyu_anim[])(void *, s32, s32);
void enAnimeRestart(void *);
u16 *shCharacterAnimeGetInfo(void *);
void shCharacterAnimeFrameSet(void *, u16);
void enSetTrans(void *);
void enAnimeSetDirectFrame(Obj *o, s32 a, s32 b, s32 c) {
    u16 *r;
    enAnimeRestart(o);
    o->anim = a;
    o->anim_s = 0x1000;
    o->anim_loop = 0;
    o->anim_step = 0;
    o->flag &= ~0x4080;
    tyu_anim[o->kind](o->scp, b, 0);
    r = shCharacterAnimeGetInfo(o->scp);
    if (c < 0) {
        c = r[1] + c;
        if (c < 0) {
            c = 0;
        }
    } else if (c >= r[1]) {
        c = r[1] - 1;
    }
    shCharacterAnimeFrameSet(o->scp, c);
    o->anim_n = c * 2400;
    enSetTrans(o);
    o->tx2 = o->tx;
    o->tz2 = o->tz;
}
