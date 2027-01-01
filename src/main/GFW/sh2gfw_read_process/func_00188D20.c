/* sh2gfw_Set_GB_Tex (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
#include "types.h"

s32 sh2gfw_util_zeroq();
s32 sh2gfw_Process_AREAtoMAN();
extern s32 D_00E56400;
extern s32 D_00E75450;

void sh2gfw_Set_GB_Tex(s32 arg0) {
    sh2gfw_util_zeroq(&D_00E75450, 6);
    sh2gfw_Process_AREAtoMAN(arg0, &D_00E75450, &D_00E56400);
}
