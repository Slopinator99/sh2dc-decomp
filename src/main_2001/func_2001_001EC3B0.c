/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib signalr.c _getpid_r. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;

s32 func_002A97F0(void); /* _getpid */

s32 func_2001_001EC3B0(void *ptr) {
    return func_002A97F0();
}
