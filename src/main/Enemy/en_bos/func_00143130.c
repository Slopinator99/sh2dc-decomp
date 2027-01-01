/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

extern s32 D_011377EC;
extern s8 *D_003FF780;
s32 enReduceTimer(EnLOCAL_DATA *);
s32 enCheckDamage(EnLOCAL_DATA *);
void func_001459D0(EnLOCAL_DATA *);
void enSetFadeOut(void);
void enSetTimer(EnLOCAL_DATA *, s32);
void func_00143E10(s8 *);
void func_00143BA0(EnLOCAL_DATA *, s32);
void enSetBlur(void);
void enResetFilter(void);
extern s32 D_011377FC;

void enBOSCtrlDead(s8 *dp) {
    if (((EnLOCAL_DATA *)dp)->scp->en_first_status == 0xD) {
        if (dp[3] == 1) {
            if (enReduceTimer((EnLOCAL_DATA *)dp) <= 0) {
                D_011377EC |= 0x10000000;
#if (defined(VERSION_PAL) && !defined(VERSION_2001)) || defined(VERSION_KR)
                D_011377FC |= 0x20000;
#endif
            }
            return;
        } else {
            if (enCheckDamage((EnLOCAL_DATA *)dp)) {
#ifndef VERSION_2001
                ((SubCharacter *)D_003FF780)->battle.hp = ((SubCharacter *)D_003FF780)->battle.hp_max;
#endif
                func_001459D0((EnLOCAL_DATA *)dp);
                enSetFadeOut();
                enSetTimer((EnLOCAL_DATA *)dp, 0x78);
                ((EnLOCAL_DATA *)dp)->flag |= 8;
                dp[3]++;
            }
            func_00143E10(dp);
        }
    } else {
        if (dp[3] == 0) {
            func_00143BA0((EnLOCAL_DATA *)dp, 8);
            enSetTimer((EnLOCAL_DATA *)dp, 0x3C);
            enSetBlur();
            ((EnLOCAL_DATA *)dp)->flag |= 8;
            dp[3]++;
        }
        if (enReduceTimer((EnLOCAL_DATA *)dp) <= 0) {
            enResetFilter();
            D_011377EC |= 0x4000000;
        }
    }
}
