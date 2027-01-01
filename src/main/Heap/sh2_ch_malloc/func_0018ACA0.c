/* shCh_ASC_Malloc (src/Heap/sh2_ch_malloc.c, beta debug symbols, exact) */
#include "types.h"

s32 utilHeapMalloc();
s32 func_001EA410();
s32 func_00298670();
extern s32 D_00FC7908;

s32 shCh_ASC_Malloc(s32 size) {
    s32 p;

    size += 0xF;
    size &= ~0xF;
    switch (size & 0x3F) {
    case 0:
        size += 0x30;
        break;
    case 0x10:
        size += 0x20;
        break;
    case 0x20:
        size += 0x10;
        break;
    case 0x30:
        break;
    default:
        func_001EA410("sh2_ch_malloc.c:90> halted!\n");
        while (1) {
        }
    }
    p = utilHeapMalloc(D_00FC7908, size);
    if (p & 0x3F) {
        func_001EA410("allocate buffer align error.\n");
        while (1) {
        }
    }
    if (p == 0) {
        func_001EA410("ASC-can't allocated.\n");
        while (1) {
        }
    }
    func_00298670(p, 0, size);
    return p;
}
