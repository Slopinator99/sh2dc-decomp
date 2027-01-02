/* CFLAGS: -O2,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ __int128 x00;
    /* 0x10 */ s32 ref_tag;
    /* 0x14 */ s32 ref_addr;
    /* 0x18 */ s32 ref_vif0;
    /* 0x1C */ s32 ref_vif1;
} LightDmaTags;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 vif1;
} CntTag;
void sh2gfw_regist_BLOCKLIGHTS(s32 arg0, s8 **arg1) {
    LightDmaTags *temp_a2;

    temp_a2 = (LightDmaTags *)*arg1;
    temp_a2->x00 = 0;
    *(s32 *)&temp_a2->x00 = 0x10000000;
    ((CntTag *)temp_a2)->vif1 = 0x11000000;
    temp_a2->ref_tag = 0x30000012;
    temp_a2->ref_addr = (u32)(arg0 + 0xB60) & 0x7FFFFFFF;
    temp_a2->ref_vif0 = 0;
    temp_a2->ref_vif1 = 0;
    temp_a2->ref_vif0 = 0x01000101;
    temp_a2->ref_vif1 = 0x6C120028;
    *arg1 = (s8 *)temp_a2 + 0x20;
}
