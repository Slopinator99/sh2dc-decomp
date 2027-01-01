#include "types.h"
#include "version.h"

void shBattleSetJamesDamage(unsigned short id, float damage, float* vec);
extern f32 D_01F25C60;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x168];
    /* 0x168 */ f32 x168;
} Unk1F25690;
s32 func_01F25690(void) {
    shBattleSetJamesDamage(V2001(0x3E, 0x38), 0.05f * ((Unk1F25690 *)(*(volatile s32 *)0x3FF780))->x168, &D_01F25C60);
    return 1;
}
