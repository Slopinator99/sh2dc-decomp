/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 shAtan2(f32, f32);
s32 shRotVectorY(f32, void *, void *);

void enSetRotFloor(s8 *arg0) {
    struct { f32 f30; f32 f34; f32 f38; } sp30_s;
    s8 *temp_v0;

    temp_v0 = M2C_FIELD(arg0, s8 **, 0x20);
    shRotVectorY(-M2C_FIELD(temp_v0, f32 *, 0x34), &sp30_s.f30, temp_v0 + 0xC0);
    M2C_FIELD(arg0, f32 *, 0x74) = -shAtan2(-sp30_s.f34, sp30_s.f38);
    M2C_FIELD(arg0, f32 *, 0x78) = shAtan2(-sp30_s.f34, sp30_s.f30);
}
