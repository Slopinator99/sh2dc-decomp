/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
#define NULL ((void *)0)
void shCharacter_Manage_Delete(void *, s32, s32);
s8 * CharaWorkCreate(s32, s32, f32 *, f32 *, s32);
extern int D_003FF780;
extern void * stage;
extern f32 D_011C1460;
extern f32 D_011C1464;
extern f32 D_011C1468;
extern f32 D_011C146C;
extern u8 D_0123626C;
void func_001D74D0(void) {
    VuVec sp10;
    VuVec sp20;

    vuUnitW(sp10);
    vuUnitW(sp20);
    sp10[0] = D_011C1460;
    sp10[1] = D_011C1464;
    sp10[2] = D_011C1468;
    sp20[1] = D_011C146C;
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        if (D_003FF780 == 0) {
            CharaWorkCreate(0x10E, 0, sp10, sp20, 0);
        }
        return;
    }
#endif
    if (D_003FF780 == 0) {
        if (*(s32 *)((s8 *)stage + 0x28) == 1) {
            CharaWorkCreate(0x101, 0, sp10, sp20, 0);
            return;
        }
        CharaWorkCreate(0x100, 0, sp10, sp20, 0);
        return;
    }
    if (*(s16 *)((s8 *)D_003FF780 + 0x10) == 0x100) {
        if (*(s32 *)((s8 *)stage + 0x28) == 1) {
            shCharacter_Manage_Delete(NULL, 0x100, 0);
            CharaWorkCreate(0x101, 0, sp10, sp20, 0);
        }
    } else if (*(s32 *)((s8 *)stage + 0x28) != 1) {
        shCharacter_Manage_Delete(NULL, 0x101, 0);
        CharaWorkCreate(0x100, 0, sp10, sp20, 0);
    }
}
