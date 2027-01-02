/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { union { u128 q; f32 f[4]; } pos; s8 p10[0x10]; s32 ScreenPos_0; s8 p24[0x1C]; s32 stq_0; s8 p44[0xC]; } El;
typedef struct { s32 id; u8 used; u8 kind; s8 p6[2]; void *obj; s32 pC; El el[16]; } Smoke;
extern Smoke D_011D2E80[];
void SetSmokeDiffusionParam(El *); f32 shSway1f(f32, f32); void SetSmokeSpeed(El *);
static inline void clr(register void *p) {
    asm {
        sq zero, 0(p)
    }
}
Smoke *CreateSmokeObject(void *obj, u8 kind) {
    Smoke *s;
    s32 i;
    f32 hi;
    f32 lo;

    s = 0;
    for (i = 0; i < 32; i++) {
        if (D_011D2E80[i].used == 0) {
            D_011D2E80[i].used = 1;
            D_011D2E80[i].obj = obj;
            s = &D_011D2E80[i];
            break;
        }
    }
    if (s) {
        s->id = i;
        s->kind = kind;
        for (i = 0; i < 16; i++) {
            s->el[i].stq_0 = 1;
            SetSmokeDiffusionParam(&s->el[i]);
            s->el[i].ScreenPos_0 = 0;
            clr(&s->el[i]);
            s->el[i].pos.f[0] = shSway1f(-300.0f, 300.0f);

#ifdef VERSION_2001
            lo = -80.0f;
            hi = 80.0f;
#else
            hi = 80.0f;
            lo = -80.0f;
#endif
            s->el[i].pos.f[1] = shSway1f(lo, hi);
            s->el[i].pos.f[2] = shSway1f(-300.0f, 300.0f);
            SetSmokeSpeed(&s->el[i]);
        }
    }
    return s;
}
