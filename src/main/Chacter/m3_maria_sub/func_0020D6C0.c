/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
/* MariaUpdateStatusInitial (src/Chacter/m3_maria_sub.c, beta debug symbols) */
int shBattleCheckTargetChara(SubCharacter *o);
SubCharacter *shBattleGetTargetChara(SubCharacter *o, int a);
extern SubCharacter *pmaria_sub_status_flag;
extern SubCharacter *D_003FF780;
extern unsigned char D_011C1C92;
extern unsigned char D_011C1C91;
extern unsigned char D_003FFCA4;
extern SubCharacter *D_011C1C50;
extern float D_011C1C58;
extern unsigned char D_011C1A3A;
extern int D_011C1C84;
extern int D_011C1C88;
extern int D_011C1D88;
extern float D_011C1C6C;
extern float D_011C1D80;

void MariaUpdateStatusInitial(SubCharacter *o) {
    register float *b;
    register float *a;
    register float d;

    D_011C1C92 = shBattleCheckTargetChara(pmaria_sub_status_flag);
    D_011C1C91 = D_003FFCA4;
    D_011C1C50 = shBattleGetTargetChara(pmaria_sub_status_flag, 0);
    a = &D_003FF780->pos.x;
    b = &o->pos.x;
    asm {
        ASM_NOREORDER
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s d, d, f8
        lwc1 f10, 4(b)
        mula.s d, d
        lwc1 d, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        sqrt.s d, d
        ASM_REORDER
    }
    D_011C1C58 = d;
    if (D_011C1A3A == 7) {
        D_011C1C84 += D_011C1D88;
        D_011C1C84 = D_011C1C84 < 0 ? 0 : (D_011C1C84 > D_011C1C88 ? D_011C1C88 : D_011C1C84);
    }
    {
        float t = D_011C1C6C;
        if (t) {
            if ((D_011C1C6C = t - D_011C1D80) < 0.0f) {
                D_011C1C6C = 0.0f;
            }
        }
    }
}
