/* CFLAGS: -O2,p */
#include "enemy_work.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA D_00588F10[];
void func_0014B8F0(s32 event, s32 id) {
    s32 i;
    EnLOCAL_DATA *dp;
    dp = D_00588F10;
    switch (event) {
    case 0:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind != 0 && dp->kind2 != 0) {
                dp->kind2 = 0;
            }
        }
        break;
    case 1:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind != 0 && dp->kind2 != 1) {
                dp->kind2 = 3;
            }
        }
        break;
    case 2:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 2 && dp->sslv == 6) {
                dp->sslv = 7;
            }
        }
        break;
    case 3:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 4) {
                dp->kind2 = 4;
                dp->mlv = 3;
            }
        }
        break;
    case 4:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 5 && dp->kind2 == 4) {
                dp->mlv = event;
                dp->slv = id;
            }
        }
        break;
    }
}
