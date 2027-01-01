#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void shBattleSetJamesDamage(unsigned short id, float damage, float* vec);
extern f32 D_01F25C60;

s32 func_01F25690(void) {
    shBattleSetJamesDamage(V2001(0x3E, 0x38), 0.05f * M2C_FIELD(*(volatile s32 *)0x3FF780, f32 *, 0x168), &D_01F25C60);
    return 1;
}
