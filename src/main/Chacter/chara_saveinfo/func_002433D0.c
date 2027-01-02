/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
/* shCharacterSetSaveData (src/Chacter/chara_saveinfo.c, beta debug symbols) */
typedef struct {
    int x04;                /* 0x00 */
    int x08;                /* 0x04 */
    int x0C;                /* 0x08 */
    short x10;              /* 0x0C */
    short x12;              /* 0x0E */
    FloatVec4 m0;                  /* 0x10 */
    FloatVec4 m1;                  /* 0x20 */
    FloatVec4 m2;                  /* 0x30 */
    FloatVec4 m3;                  /* 0x40 */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    FloatVec4 vE0;                 /* 0x50 */
    FloatVec4 vF0;                 /* 0x60 */
#else
    char pad50[0xC];
    float x5C;              /* 0x5C */
    char pad60[0xC];
    float x6C;              /* 0x6C */
#endif
    int x70;                /* 0x70 */
    float x74;              /* 0x74 */
    float x78;              /* 0x78 */
    float x7C;              /* 0x7C */
    float x80;              /* 0x80 */
    float x84;              /* 0x84 */
    float x88;              /* 0x88 */
    float x8C;              /* 0x8C */
    float x90;              /* 0x90 */
    float x94;              /* 0x94 */
    int x98;                /* 0x98 */
    char pad9C[4];
} CharaSave;
typedef struct {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    float x00;              /* 0x00 */
    float x04;              /* 0x04 */
    float x08;              /* 0x08 */
    float x0C;              /* 0x0C */
#endif
    float x10;              /* 0x10 */
    float x14;              /* 0x14 */
    int x18;                /* 0x18 */
    int x1C;                /* 0x1C */
    int x20;                /* 0x20 */
    int x24;                /* 0x24 */
    unsigned char x28;      /* 0x28 */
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

    s->x10 = D_003FFC90;
    s->x14 = D_003FFC78;
    s->x18 = D_003FFC94;
    s->x1C = D_003FFC98;
    s->x20 = D_003FFC9C;
    s->x24 = D_003FFCAC;
    s->x28 = D_003FFCBD;
#ifndef VERSION_2001
    s->x00 = D_003FFC80;
    s->x04 = D_003FFC84;
    s->x08 = D_011C1C7C;
    s->x0C = D_011C1C80;
#endif
    n = 0;
    for (c = D_00406594; c != 0; c = c->next) {
        switch (c->kind >> 8) {
        case 1:
        case 2:
            SCNowPlayableEventSwitch(c, 0);
            s->chara[n].x04 = c->status;
            s->chara[n].x08 = c->sub_status;
            s->chara[n].x0C = c->sub_st;
            s->chara[n].x10 = c->kind;
            s->chara[n].x12 = c->id;
            s->chara[n].m0 = (*(FloatVec4 *)(ShVec4 *)&c->pos);
            s->chara[n].m1 = (*(FloatVec4 *)(ShVec4 *)&c->rot);
            s->chara[n].m2 = (*(FloatVec4 *)(ShVec4 *)&c->pos_spd);
            s->chara[n].m3 = (*(FloatVec4 *)(ShVec4 *)&c->rot_spd);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
            s->chara[n].vE0 = (*(FloatVec4 *)(ShVec4 *)&c->b_pos);
            s->chara[n].vF0 = (*(FloatVec4 *)(ShVec4 *)&c->b_rot);
#else
            s->chara[n].x5C = D_011C1C7C;
            s->chara[n].x6C = D_011C1C80;
#endif
            s->chara[n].x70 = c->en_first_status;
            s->chara[n].x74 = c->eye_y;
            s->chara[n].x78 = c->center_y;
            s->chara[n].x7C = c->spd;
            s->chara[n].x80 = c->spd_org;
            s->chara[n].x84 = c->spd_y;
            s->chara[n].x88 = c->spd_roty;
            s->chara[n].x8C = c->battle.hp;
            s->chara[n].x90 = c->battle.hp_max;
            s->chara[n].x94 = c->battle.hp_rate;
            s->chara[n].x98 = c->battle.status;
            n++;
            break;
        }
    }
    s->num = n;
}
