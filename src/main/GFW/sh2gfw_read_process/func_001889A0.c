/* sh2gfw_process_AreaDATA (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
#include "types.h"

s32 sh2gfw_Get_BGAREABUF();
s32 sh2gfw_LOAD_AREADATA_ID();
s32 loadBgTEX_Replace();

u32 sh2gfw_process_AreaDATA(u32 arg0) {
    loadBgTEX_Replace(0, 0, 0, 0);
    sh2gfw_LOAD_AREADATA_ID((arg0 >> 0x10) & 0xFFFF);
    loadBgTEX_Replace(0, arg0, sh2gfw_Get_BGAREABUF(), 0x40001);
    return arg0;
}
