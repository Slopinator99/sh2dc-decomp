/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. Clears bit 8 of a word and returns its old value. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;

s32 func_2001_001F4098(s32 *p) {
    s32 v = *p;

    *p = v & ~0x100;
    return ((u32)v >> 8) & 1;
}
