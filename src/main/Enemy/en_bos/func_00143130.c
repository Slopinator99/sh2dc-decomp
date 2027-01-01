/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s32 D_011377EC;
extern s8 *D_003FF780;
s32 enReduceTimer(s8 *);
s32 enCheckDamage(s8 *);
void func_001459D0(s8 *);
void enSetFadeOut(void);
void enSetTimer(s8 *, s32);
void func_00143E10(s8 *);
void func_00143BA0(s8 *, s32);
void enSetBlur(void);
void enResetFilter(void);
extern s32 D_011377FC;

void enBOSCtrlDead(s8 *dp) {
    if (M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x100) == 0xD) {
        if (dp[3] == 1) {
            if (enReduceTimer(dp) <= 0) {
                D_011377EC |= 0x10000000;
#if (defined(VERSION_PAL) && !defined(VERSION_2001)) || defined(VERSION_KR)
                D_011377FC |= 0x20000;
#endif
            }
            return;
        } else {
            if (enCheckDamage(dp)) {
#ifndef VERSION_2001
                M2C_FIELD(D_003FF780, f32 *, 0x164) = M2C_FIELD(D_003FF780, f32 *, 0x168);
#endif
                func_001459D0(dp);
                enSetFadeOut();
                enSetTimer(dp, 0x78);
                M2C_FIELD(dp, s32 *, 0x10) |= 8;
                dp[3]++;
            }
            func_00143E10(dp);
        }
    } else {
        if (dp[3] == 0) {
            func_00143BA0(dp, 8);
            enSetTimer(dp, 0x3C);
            enSetBlur();
            M2C_FIELD(dp, s32 *, 0x10) |= 8;
            dp[3]++;
        }
        if (enReduceTimer(dp) <= 0) {
            enResetFilter();
            D_011377EC |= 0x4000000;
        }
    }
}
