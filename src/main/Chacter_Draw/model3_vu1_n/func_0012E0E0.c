/* CFLAGS: -O1,p */
#include "types.h"

s32 d1cSend();
s32 wrapPrintf();
extern s32 D_003B7CC0;
extern s32 D_003B9E30;
extern s32 D_00452570;
extern s32 D_00452580;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 ref_tag;
    /* 0x04 */ s32 *mpg_addr;
    /* 0x08 */ s32 ref_vif0;
    /* 0x0C */ s32 ref_vif1;
    /* 0x10 */ s32 end_tag;
    /* 0x14 */ s32 end_addr;
    /* 0x18 */ s64 end_vif;
} MpgDmaTags;
void Model3LoadMpg1(void) {
    s32 temp_s0;

    if (D_00452570 == 0) {
        temp_s0 = (((s64)((s32)&D_00452580) & 0xFFFFFFFULL)) | 0x20000000;
        ((MpgDmaTags *)temp_s0)->ref_tag = 0x50000000;
        ((MpgDmaTags *)temp_s0)->mpg_addr = &D_003B7CC0;
        ((MpgDmaTags *)temp_s0)->ref_vif0 = 0x11000000;
        ((MpgDmaTags *)temp_s0)->ref_vif1 = 0;
        wrapPrintf("Model3:MPG1: %x\n", D_003B9E30);
        ((MpgDmaTags *)temp_s0)->end_tag = 0x70000000;
        ((MpgDmaTags *)temp_s0)->end_addr = 0;
        ((MpgDmaTags *)temp_s0)->end_vif = 0;
        D_00452570 = 1;
    }
    d1cSend(&D_00452580);
}
