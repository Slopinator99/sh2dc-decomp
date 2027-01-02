/* GameKeyCheck (src/main.c, beta debug symbols, align) */
#include "types.h"
#include "jp_as_now.h"
#include "version.h"

s32 shPadGetPress();
s32 shSdStat();
extern union { s32 w; s8 b; } D_002D6DE0;
extern s32 db_watch_point;
extern s32 D_01101B84;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_01101BA8;

#ifdef VERSION_PAL
#ifdef VERSION_2001
extern s32 D_PAL_010EFB70;
#define D_PAL_01102670 D_PAL_010EFB70
s32 shPadGetTrigger(s32, s64);
#else
extern s32 D_PAL_01102670;
#endif
#endif

void GameKeyCheck(void) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if ((D_01101BA8 != 0) && ((shSdStat() & 0xF) != 1)) {
        if ((shPadGetPress(0, 8) != 0) && (shPadGetPress(0, 4) != 0) && (shPadGetPress(0, 0x10000) != 0) && (shPadGetPress(0, 0x20000) != 0)) {
#else
    s32 var_s0;

    var_s0 = 0;
    if ((D_01101BA8 != 0) && ((shSdStat() & 0xF) != 1)) {
#ifdef VERSION_PAL
        if ((shPadGetPress(0, 8) != 0) && (shPadGetPress(0, 4) != 0)) {
            D_PAL_01102670++;
        } else {
            D_PAL_01102670 = 0;
        }
#ifdef VERSION_2001
        if ((shPadGetPress(0, 8) != 0) && (shPadGetTrigger(0, 4) != 0)) {
            D_PAL_01102670 = 10000;
        }
#endif
        if (D_PAL_01102670 >= V2001(75, 50)) {
            var_s0 = 1;
        }
#endif
        if ((shPadGetPress(0, 8) != 0) && (shPadGetPress(0, 4) != 0) && (shPadGetPress(0, 0x10000) != 0) && (shPadGetPress(0, 0x20000) != 0)
#if (defined(VERSION_PAL) && !defined(VERSION_2001)) || defined(VERSION_KR)
            && (shPadGetPress(0, 0x40000) != 0) && (shPadGetPress(0, 0x80000) != 0)
#endif
           ) {
            var_s0 = 1;
        }
        if (var_s0 != 0) {
#endif
            db_watch_point = 2;
            D_01101B84 = 0;
            D_01101B88 = 0;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
            D_002D6DE0.w <<= 8;
            D_002D6DE0.b = 0;
        }
    }
}
