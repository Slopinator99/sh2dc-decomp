/* CFLAGS: -O2,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ __int128 x00;
    /* 0x10 */ s32 ref_tag;
    /* 0x14 */ s32 ref_addr;
    /* 0x18 */ s32 ref_vif0;
    /* 0x1C */ s32 ref_vif1;
    /* 0x20 */ s32 x20;
    /* 0x24 */ s32 x24;
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
} MatrixDmaTags;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 vif1;
} CntTag;
void sh2gfw_regist_BLOCKMATRICES(s32 arg0, s8 **arg1) {
    MatrixDmaTags *temp_a3;

    temp_a3 = (MatrixDmaTags *)*arg1;
    temp_a3->x00 = 0;
    *(s32 *)&temp_a3->x00 = 0x10000000;
    ((CntTag *)temp_a3)->vif1 = 0x11000000;
    temp_a3->ref_tag = 0x3000000C;
    temp_a3->ref_addr = (u32)(arg0 + 0xAA0) & 0x7FFFFFFF;
    temp_a3->ref_vif0 = 0;
    temp_a3->ref_vif1 = 0;
    temp_a3->ref_vif0 = 0x01000101;
    temp_a3->ref_vif1 = 0x6C0C0000;
    temp_a3->x20 = 0x10000000;
    temp_a3->x24 = 0;
    temp_a3->x28 = 0x1400000E;
    temp_a3->x2C = 0;
    *arg1 = (s8 *)temp_a3 + 0x30;
}
