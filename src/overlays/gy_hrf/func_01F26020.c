/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef struct { u8 pad[0x164]; f32 hp; f32 max; } Pl;
extern s32 D_01F27500;
extern volatile s32 D_01F27508;
extern s32 D_01F27420[];
extern f32 D_1144FB0;
extern volatile u32 D_11377C8;
extern s32 D_3D1578, D_375CB0, D_375CF0, D_375D30;
void CharaAdminPlayableDisplay();
void charaDataRegister();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void DSR_Entry0(s32 *, s32, f64);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();

/* case 0xD: the comparison result is a flag (t > cur gives c.le.s and the li 1 in its delay); cur is the only float
   variable, the 0.7f * max product is a CSE temporary. */
s32 func_01F26020(void) {
    s32 st;

    st = D_1137720;
    switch (st) {
    case 0:
        CharaAdminPlayableDisplay(2);
        charaDataRegister(0x208, &D_3D1578, D_01F27500, 1);
        playerSetEventFlag2000(PL, 1);
        D_01F27420[1] = D_01F27508;
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(D_01F27420) != 0) {
            ST(0xD);
        }
        if (!(D_1144FB0 <= 75.5f) && D_1144FB0 <= 76.7f) {
            DSR_Entry0(&D_375CB0, 0, 1.0f);
        }
        if (!(D_1144FB0 <= 110.5f) && D_1144FB0 <= 111.7f) {
            DSR_Entry0(&D_375CF0, 0, 1.0f);
        }
        if (!(D_1144FB0 <= 130.5f) && D_1144FB0 <= 131.7f) {
            DSR_Entry0(&D_375D30, 0, 0.1f);
        }
        break;
    case 0xD: {
        Pl *p = (Pl *)PL;
        f32 *hp;
        f32 cur;
        s32 low = 0.7f * p->max > (cur = *(hp = &p->hp));
        if (low) {
            f32 m = 0.05f * p->max;
            if (m < cur) {
                *hp = m;
            }
        } else {
            *hp -= 0.7f * p->max;
        }
        CharaDataDeleteOne(0x102);
        CharaDataDeleteOne(0x208);
        CharaDataDeleteOne(0x414);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        D_11377C8 &= ~0x100;
        return 1;
    }
    }
    return 0;
}
