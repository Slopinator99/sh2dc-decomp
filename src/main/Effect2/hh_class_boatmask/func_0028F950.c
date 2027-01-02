/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 Header_Enable; s32 p[4]; u16 Step; } S;
void Boatmask_Object_Initialize(); void *shCharacterGetSubCharacter(s32, s32); void Boatmask_Draw();
u32 HH_Class_Boat_Mask(void *b, void *e) {
    u32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->Step) {
    case 0:
        Boatmask_Object_Initialize(s, e);
        s->Step = 1;
        break;
    case 1:
        if (shCharacterGetSubCharacter(0x10B, -1)) {
            Boatmask_Draw(s, e);
        }
        break;
    case 2:
    default:
        s->Header_Enable = 0;
        r = 0;
        break;
    }
    return r;
}
