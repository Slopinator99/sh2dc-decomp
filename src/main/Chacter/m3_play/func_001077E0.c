/* PlayerCheckInit (src/Chacter/m3_play.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 *func_0010B990();
s32 upper_st_set();
s32 upper_flg_set();
s32 actwithwep_flg_set();
s32 james_anim_set_all();
s32 BoatPlayerCheckAnime();
s32 func_00113A90();
s32 func_00113B40();
s32 SCAnimeTypeSwitch();
s32 func_001200C0();
s32 shQzero();
extern s32 jms_stage_anim;
extern s32 D_003C082C;
extern s32 D_003FF780;
extern s8 D_003FF7E5;
extern u8 D_003FF7F1;
extern s32 D_003FFAAC;
extern s8 D_003FFC08;
extern s8 D_003FFC09;
extern s32 D_003FFC64;
extern s8 D_003FFCA7;
extern u8 D_003FFCAC;
extern s8 D_003FFCB6;
extern s8 D_003FFCB7;
extern s8 D_0120D724;

void PlayerCheckInit(void *arg0) {
    s32 *var_s1;
    s32 temp_v1;

    SCAnimeTypeSwitch(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x170) = M2C_FIELD(arg0, s32 *, 0x170) | 0x400;
    M2C_FIELD(arg0, u8 *, 0x1E0) = D_003FFCAC;
    D_003FFCB6 = -1;
    D_003FFCA7 = 0;
    D_003FFC64 = 0;
    actwithwep_flg_set(0, &D_003FF780);
    D_003FFC08 = 0;
    D_003FFC09 = 0;
#ifndef VERSION_2001
    D_003FFCB7 = 0;
    D_003FF7E5 = 0;
#endif
    if (D_003FF7F1 != 0x19) {
        func_00113A90();
        func_00113B40();
        temp_v1 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_v1 & 0x20000) {
#ifdef VERSION_2001
            if (temp_v1 & 4) {
                var_s1 = func_0010B990(20004);
            } else {
                var_s1 = &D_003C082C;
            }
#else
            D_0120D724 = 1;
            BoatPlayerCheckAnime();
#endif
            upper_st_set(0, &D_003FF780);
            upper_flg_set(0, &D_003FF780);
        } else {
            if (temp_v1 & 4) {
                var_s1 = &jms_stage_anim;
            } else {
                var_s1 = &D_003C082C;
            }
#ifdef VERSION_2001
        }
        func_001200C0(arg0, 1);
        james_anim_set_all(var_s1, 0);
#else
            func_001200C0(arg0, 1);
            james_anim_set_all(var_s1, 0);
        }
#endif
    }
    shQzero(&D_003FFAAC, 0x20);
}
