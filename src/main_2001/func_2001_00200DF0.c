/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. Calls func_002B1BC0 for 128 to 255; func_002B1C40 uses it. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;

void func_002B1BC0(s32, s32);

void func_2001_00200DF0(void) {
    s32 i;

    for (i = 128; i < 256; i++)
        func_002B1BC0(i, 0);
}
