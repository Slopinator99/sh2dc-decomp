/* PlayerCheckInit (src/Chacter/m3_play.c, beta debug symbols, fill) */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK *func_0010B990();
M2C_UNK upper_st_set();
M2C_UNK upper_flg_set();
M2C_UNK actwithwep_flg_set();
M2C_UNK james_anim_set_all();
M2C_UNK BoatPlayerCheckAnime();
M2C_UNK func_00113A90();
M2C_UNK func_00113B40();
M2C_UNK SCAnimeTypeSwitch();
M2C_UNK func_001200C0();
M2C_UNK shQzero();
extern M2C_UNK jms_stage_anim;
extern M2C_UNK D_003C082C;
extern M2C_UNK D_003FF780;
extern s8 D_003FF7E5;
extern u8 D_003FF7F1;
extern M2C_UNK D_003FFAAC;
extern s8 D_003FFC08;
extern s8 D_003FFC09;
extern s32 D_003FFC64;
extern s8 D_003FFCA7;
extern u8 D_003FFCAC;
extern s8 D_003FFCB6;
extern s8 D_003FFCB7;
extern s8 D_0120D724;

void PlayerCheckInit(void *arg0) {
    M2C_UNK *var_s1;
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
