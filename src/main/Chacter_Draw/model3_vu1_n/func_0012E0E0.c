/* CFLAGS: -O1,p */
#include "types.h"

s32 d1cSend();
s32 func_001EA410();
extern s32 D_003B7CC0;
extern s32 D_003B9E30;
extern s32 D_00452570;
extern s32 D_00452580;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 *x04;
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s64 x18;
} Unk12E0E0;
void Model3LoadMpg1(void) {
    s32 temp_s0;

    if (D_00452570 == 0) {
        temp_s0 = (((s64)((s32)&D_00452580) & 0xFFFFFFFULL)) | 0x20000000;
        ((Unk12E0E0 *)temp_s0)->x00 = 0x50000000;
        ((Unk12E0E0 *)temp_s0)->x04 = &D_003B7CC0;
        ((Unk12E0E0 *)temp_s0)->x08 = 0x11000000;
        ((Unk12E0E0 *)temp_s0)->x0C = 0;
        func_001EA410("Model3:MPG1: %x\n", D_003B9E30);
        ((Unk12E0E0 *)temp_s0)->x10 = 0x70000000;
        ((Unk12E0E0 *)temp_s0)->x14 = 0;
        ((Unk12E0E0 *)temp_s0)->x18 = 0;
        D_00452570 = 1;
    }
    d1cSend(&D_00452580);
}
