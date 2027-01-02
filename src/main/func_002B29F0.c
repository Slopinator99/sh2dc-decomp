/* CC: ee-gcc -O2 -G0 */
/* mcStoreInfo: a name of ours, the original name is not known */
#include "types.h"

#define NULL ((void *)0)
extern s32 *D_01F22668;
extern s32 *D_01F2266C;
extern s32 *D_01F22670;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ s32 free;
    s8 p08[0x88];
    /* 0x90 */ s32 format;
} McInfo;
void mcStoreInfo(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 | 0x20000000;
    if (D_01F22668 != NULL) {
        *D_01F22668 = ((McInfo *)temp_a0)->type;
    }
    if (D_01F2266C != NULL) {
        *D_01F2266C = ((McInfo *)temp_a0)->free;
    }
    if (D_01F22670 != NULL) {
        *D_01F22670 = ((McInfo *)temp_a0)->format;
    }
}
