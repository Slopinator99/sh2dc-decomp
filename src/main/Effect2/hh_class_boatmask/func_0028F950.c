/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p[4]; u16 unk14; } S;
void func_0028F1F0(); void *shCharacterGetSubCharacter(s32, s32); void func_0028F200();
u32 HH_Class_Boat_Mask(void *b, void *e) {
    u32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->unk14) {
    case 0:
        func_0028F1F0(s, e);
        s->unk14 = 1;
        break;
    case 1:
        if (shCharacterGetSubCharacter(0x10B, -1)) {
            func_0028F200(s, e);
        }
        break;
    case 2:
    default:
        s->unk0 = 0;
        r = 0;
        break;
    }
    return r;
}
