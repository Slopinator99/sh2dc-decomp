/* sh2gfw_LOAD_AREADATA_ID (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
#include "types.h"

s32 sh2gfw_Get_BGAREABUF();
s32 fsSync();
s32 *FilesGetBgBlock(s32, s32);
s32 FcRead();

void sh2gfw_LOAD_AREADATA_ID(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = *FilesGetBgBlock(arg0 & 0xFF, 0);
    if (temp_s0 != 0) {
        temp_v0 = FcRead(temp_s0, sh2gfw_Get_BGAREABUF());
        if (temp_v0 != -1) {
            fsSync(0, temp_v0);
        }
    }
}
