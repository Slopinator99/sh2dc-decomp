/* FirePhenomenon00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_fire_phenomenon_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_fire_phenomenon_00.h"

extern s32 D_003A2770[];
extern s32 D_003A2EA0[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x40];
    /* 0x40 */ s32 used;
} FireSlot;
s32 FirePhenomenon00_Object_Initialize(HH_Object_Fire_Phenomenon_00 *arg0) {
    u32 var_a0;
    u32 var_a0_2;

    (*(s32 *)&arg0->Timer) = 0;
    var_a0 = 0;
    while (var_a0 < 0x17) {
        ((FireSlot *)(&D_003A2770[(var_a0) * 20]))->used = 0;
        var_a0 += 1;
    }
    var_a0_2 = 0;
    while (var_a0_2 < 0x10) {
        ((FireSlot *)(&D_003A2EA0[(var_a0_2) * 20]))->used = 0;
        var_a0_2 += 1;
    }
    return 1;
}
