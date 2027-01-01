/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 func_00175220(f32, f32);
s32 func_001755D0(f32, void *, void *);

void func_00147A30(s8 *arg0) {
    struct { f32 f30; f32 f34; f32 f38; } sp30_s;
    s8 *temp_v0;

    temp_v0 = M2C_FIELD(arg0, s8 **, 0x20);
    func_001755D0(-M2C_FIELD(temp_v0, f32 *, 0x34), &sp30_s.f30, temp_v0 + 0xC0);
    M2C_FIELD(arg0, f32 *, 0x74) = -func_00175220(-sp30_s.f34, sp30_s.f38);
    M2C_FIELD(arg0, f32 *, 0x78) = func_00175220(-sp30_s.f34, sp30_s.f30);
}
