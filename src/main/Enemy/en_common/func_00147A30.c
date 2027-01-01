/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 shAtan2(f32, f32);
s32 shRotVectorY(f32, void *, void *);

void enSetRotFloor(EnLOCAL_DATA *arg0) {
    struct { f32 f30; f32 f34; f32 f38; } sp30_s;
    SubCharacter *temp_v0;

    temp_v0 = arg0->scp;
    shRotVectorY(-temp_v0->rot.y, &sp30_s.f30, (s8 *)temp_v0 + 0xC0);
    arg0->trx = -shAtan2(-sp30_s.f34, sp30_s.f38);
    arg0->trz = shAtan2(-sp30_s.f34, sp30_s.f30);
}
