/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
#if defined(VERSION_2001) && !defined(VERSION_PAL)
typedef struct { s32 status, sub_status, sub_st; s16 kind, id; Vec4Xyzw v[4]; Vec4Xyzw b_pos, b_rot; s32 en_first_status; f32 eye_y, center_y, spd, spd_org, spd_y, spd_roty, battle_hp, battle_hp_max, battle_hp_rate; s32 battle_status; s32 p9C; } Ch;
#else
typedef struct { s32 status, sub_status, sub_st; s16 kind, id; Vec4Xyzw v[4]; s8 p50[0xC]; f32 mar_hp; s8 p60[0xC]; f32 mar_hp_max; s32 en_first_status; f32 eye_y, center_y, spd, spd_org, spd_y, spd_roty, battle_hp, battle_hp_max, battle_hp_rate; s32 battle_status; s32 p9C; } Ch;
#endif
typedef struct {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    f32 jms_hp, jms_hp_max, mar_hp, mar_hp_max;
#endif
    f32 spray_time, running_time; s32 tired, tired_max, spirit; s8 weapon, p25[3]; u8 spray_set, p29[7]; Ch c[32]; s8 n; } Info;
typedef struct { s32 p0, status, sub_status, sub_st; s16 kind, id; s8 p14[0xC]; Vec4Xyzw v[4]; s8 p60[0x44]; f32 eye_y, center_y, spd, spd_org, spd_y, spd_roty; V2001S(s8 pBC[0x44], s8 pBC[0x44], s8 pBC[0x24]; Vec4Xyzw b_pos; Vec4Xyzw b_rot); s32 en_first_status; s8 p104[0x60]; f32 battle_hp, battle_hp_max, battle_hp_rate; s32 battle_status; } Sub;
extern f32 D_011C1C7C, D_011C1C80, D_003FFC90, D_003FFC78, D_003FFC80, D_003FFC84; extern s32 D_003FFC94, D_003FFC98, D_003FFC9C, D_003FF8B4; extern s8 D_003FFCAC; extern u8 D_003FFCBD;
Sub *shCharacterCreate(s32, s32, s32, s32, s32); s32 shCharacterGetSkeltonNum(s32); void clusterSubCount(s32);
s32 shCharacter_Manage_Create_After_MC_Load(Info *ch) {
    s32 i;
    Sub *scp;
    for (i = 0; i < ch->n; i++) {
        scp = shCharacterCreate(0, 0, 0, 0, ch->c[i].kind);
        clusterSubCount(shCharacterGetSkeltonNum(scp->kind));
        scp->status = ch->c[i].status;
        scp->sub_status = ch->c[i].sub_status;
        scp->sub_st = ch->c[i].sub_st;
        scp->id = ch->c[i].id;
        scp->v[0] = ch->c[i].v[0];
        scp->v[1] = ch->c[i].v[1];
        scp->v[2] = ch->c[i].v[2];
        scp->v[3] = ch->c[i].v[3];
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        scp->b_pos = ch->c[i].b_pos;
        scp->b_rot = ch->c[i].b_rot;
#else
        if (ch->c[i].kind < 0x102) {
            D_011C1C7C = ch->c[i].mar_hp;
            D_011C1C80 = ch->c[i].mar_hp_max;
        }
#endif
        scp->en_first_status = ch->c[i].en_first_status;
        scp->eye_y = ch->c[i].eye_y;
        scp->center_y = ch->c[i].center_y;
        scp->spd = ch->c[i].spd;
        scp->spd_org = ch->c[i].spd_org;
        scp->spd_y = ch->c[i].spd_y;
        scp->spd_roty = ch->c[i].spd_roty;
        scp->battle_hp = ch->c[i].battle_hp;
        scp->battle_hp_max = ch->c[i].battle_hp_max;
        scp->battle_hp_rate = ch->c[i].battle_hp_rate;
        scp->battle_status = ch->c[i].battle_status;
        if (ch->c[i].battle_status & 2) {
            scp->en_first_status = 5;
        }
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    D_003FFC94 = ch->tired;
    D_003FFC98 = ch->tired_max;
    D_003FFC9C = ch->spirit;
    D_003FFCAC = ch->weapon;
    D_003FFC90 = ch->spray_time;
    D_003FFC78 = ch->running_time;
    D_003FFC94 = ch->tired;
    D_003FFC98 = ch->tired_max;
    D_003FFC9C = ch->spirit;
    D_003FFCAC = ch->weapon;
#else
    D_003FFC94 = ch->tired;
    D_003FFC98 = ch->tired_max;
    D_003FFC9C = ch->spirit;
    D_003FFCAC = ch->weapon;
    D_003FFC90 = ch->spray_time;
    D_003FFC78 = ch->running_time;
#endif
    D_003FFCBD = ch->spray_set;
    D_003FF8B4 = -1;
#ifndef VERSION_2001
    D_003FFC80 = ch->jms_hp;
    D_003FFC84 = ch->jms_hp_max;
    D_011C1C7C = ch->mar_hp;
    D_011C1C80 = ch->mar_hp_max;
#endif
    }
