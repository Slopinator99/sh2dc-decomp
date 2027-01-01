/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct Obj { s8 unk0; s8 pad1[0x8]; s8 unk9; s8 unkA; s8 padB[0x1]; s16 unkC; s8 padE[0x2]; s32 unk10; s32 unk14; s32 unk18; s8 pad1C[0x4]; void * unk20; s8 pad24[0x40]; f32 unk64; f32 unk68; f32 unk6C; f32 unk70; } Obj;
extern void (*tyu_anim[])(void *, s32, s32);
void enAnimeRestart(void *);
u16 *shCharacterAnimeGetInfo(void *);
void shCharacterAnimeFrameSet(void *, u16);
void enSetTrans(void *);
void enAnimeSetDirectFrame(Obj *o, s32 a, s32 b, s32 c) {
    u16 *r;
    enAnimeRestart(o);
    o->unk9 = a;
    o->unkC = 0x1000;
    o->unkA = 0;
    o->unk18 = 0;
    o->unk10 &= ~0x4080;
    tyu_anim[o->unk0](o->unk20, b, 0);
    r = shCharacterAnimeGetInfo(o->unk20);
    if (c < 0) {
        c = r[1] + c;
        if (c < 0) {
            c = 0;
        }
    } else if (c >= r[1]) {
        c = r[1] - 1;
    }
    shCharacterAnimeFrameSet(o->unk20, c);
    o->unk14 = c * 2400;
    enSetTrans(o);
    o->unk6C = o->unk64;
    o->unk70 = o->unk68;
}
