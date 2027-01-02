/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
/* shCharacterSetSaveData (src/Chacter/chara_saveinfo.c, beta debug symbols) */
typedef struct {
    int status;                /* 0x00 */
    int sub_status;                /* 0x04 */
    int sub_st;                /* 0x08 */
    short kind;              /* 0x0C */
    short id;              /* 0x0E */
    FloatVec4 pos;                  /* 0x10 */
    FloatVec4 rot;                  /* 0x20 */
    FloatVec4 pos_spd;                  /* 0x30 */
    FloatVec4 rot_spd;                  /* 0x40 */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    FloatVec4 b_pos;                 /* 0x50 */
    FloatVec4 b_rot;                 /* 0x60 */
#else
    char pad50[0xC];
    float mar_hp;              /* 0x5C */
    char pad60[0xC];
    float mar_hp_max;              /* 0x6C */
#endif
    int en_first_status;                /* 0x70 */
    float eye_y;              /* 0x74 */
    float center_y;              /* 0x78 */
    float spd;              /* 0x7C */
    float spd_org;              /* 0x80 */
    float spd_y;              /* 0x84 */
    float spd_roty;              /* 0x88 */
    float battle_hp;              /* 0x8C */
    float battle_hp_max;              /* 0x90 */
    float battle_hp_rate;              /* 0x94 */
    int battle_status;                /* 0x98 */
    char pad9C[4];
} CharaSave;
typedef struct {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    float jms_hp;              /* 0x00 */
    float jms_hp_max;              /* 0x04 */
    float mar_hp;              /* 0x08 */
    float mar_hp_max;              /* 0x0C */
#endif
    float spray_time;              /* 0x10 */
    float running_time;              /* 0x14 */
    int tired;                /* 0x18 */
    int tired_max;                /* 0x1C */
    int spirit;                /* 0x20 */
    int weapon;                /* 0x24 */
    unsigned char spray_set;      /* 0x28 */
    char pad29[7];
    CharaSave chara[32];    /* 0x30 */
    unsigned char num;      /* 0x1430 */
} SaveInfo;
extern float D_003FFC90;
extern float D_003FFC78;
extern int D_003FFC94;
extern int D_003FFC98;
extern int D_003FFC9C;
extern unsigned char D_003FFCAC;
extern unsigned char D_003FFCBD;
extern float D_003FFC80;
extern float D_003FFC84;
extern float D_011C1C7C;
extern float D_011C1C80;
extern SubCharacter *D_00406594;
void SCNowPlayableEventSwitch(SubCharacter *c, int a);

void shCharacterSetSaveData(SaveInfo *s) {
    SubCharacter *c;
    int n;

    s->spray_time = D_003FFC90;
    s->running_time = D_003FFC78;
    s->tired = D_003FFC94;
    s->tired_max = D_003FFC98;
    s->spirit = D_003FFC9C;
    s->weapon = D_003FFCAC;
    s->spray_set = D_003FFCBD;
#ifndef VERSION_2001
    s->jms_hp = D_003FFC80;
    s->jms_hp_max = D_003FFC84;
    s->mar_hp = D_011C1C7C;
    s->mar_hp_max = D_011C1C80;
#endif
    n = 0;
    for (c = D_00406594; c != 0; c = c->next) {
        switch (c->kind >> 8) {
        case 1:
        case 2:
            SCNowPlayableEventSwitch(c, 0);
            s->chara[n].status = c->status;
            s->chara[n].sub_status = c->sub_status;
            s->chara[n].sub_st = c->sub_st;
            s->chara[n].kind = c->kind;
            s->chara[n].id = c->id;
            s->chara[n].pos = (*(FloatVec4 *)(ShVec4 *)&c->pos);
            s->chara[n].rot = (*(FloatVec4 *)(ShVec4 *)&c->rot);
            s->chara[n].pos_spd = (*(FloatVec4 *)(ShVec4 *)&c->pos_spd);
            s->chara[n].rot_spd = (*(FloatVec4 *)(ShVec4 *)&c->rot_spd);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
            s->chara[n].b_pos = (*(FloatVec4 *)(ShVec4 *)&c->b_pos);
            s->chara[n].b_rot = (*(FloatVec4 *)(ShVec4 *)&c->b_rot);
#else
            s->chara[n].mar_hp = D_011C1C7C;
            s->chara[n].mar_hp_max = D_011C1C80;
#endif
            s->chara[n].en_first_status = c->en_first_status;
            s->chara[n].eye_y = c->eye_y;
            s->chara[n].center_y = c->center_y;
            s->chara[n].spd = c->spd;
            s->chara[n].spd_org = c->spd_org;
            s->chara[n].spd_y = c->spd_y;
            s->chara[n].spd_roty = c->spd_roty;
            s->chara[n].battle_hp = c->battle.hp;
            s->chara[n].battle_hp_max = c->battle.hp_max;
            s->chara[n].battle_hp_rate = c->battle.hp_rate;
            s->chara[n].battle_status = c->battle.status;
            n++;
            break;
        }
    }
    s->num = n;
}
