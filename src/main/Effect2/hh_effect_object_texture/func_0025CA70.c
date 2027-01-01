#include "types.h"
#include "version.h"
#pragma opt_common_subs on

s32 d1tscSync();
extern s32 D_0120CC08;
extern s32 D_0120CC40[];
extern s32 D_0120D410;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x8];
    /* 0x0C */ s8 *x0C;
    s8 p10[0x8];
    /* 0x18 */ s32 x18;
} Unk25CA70;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk25CA70_2;
void Object_Texture_Sync(void) {
    u32 var_s0;
    s32 temp_s1;
    Unk25CA70 *temp_a0;

    temp_s1 = D_0120D410;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (Unk25CA70 *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a0->x00 != 0) && (((Unk25CA70_2 *)temp_a0->x0C)->x0C == temp_s1)) {
            d1tscSync(temp_a0->x18);
            D_0120CC08 += 1;
        }
        var_s0 += 1;
    }
}
