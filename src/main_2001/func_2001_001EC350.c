/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib signalr.c _kill_r. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;

s32 func_002A97F8(s32, s32); /* _kill */
extern s32 D_01F25434; /* errno */

s32 func_2001_001EC350(s32 *ptr, s32 pid, s32 sig) {
    s32 ret;

    D_01F25434 = 0;
    if ((ret = func_002A97F8(pid, sig)) == -1 && D_01F25434 != 0)
        *ptr = D_01F25434;
    return ret;
}
