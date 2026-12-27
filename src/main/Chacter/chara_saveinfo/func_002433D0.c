/* CFLAGS: -O2,p */
#include "version.h"
/* shCharacterSetSaveData (src/Chacter/chara_saveinfo.c, beta debug symbols) */
typedef struct {
    float v[4];
} V4;
typedef struct Chara {
    char pad000[4];
    int x04;                /* 0x004 */
    int x08;                /* 0x008 */
    int x0C;                /* 0x00C */
    short x10;              /* 0x010 */
    short x12;              /* 0x012 */
    char pad014[0xC];
    V4 m0;                  /* 0x020 */
    V4 m1;                  /* 0x030 */
    V4 m2;                  /* 0x040 */
    V4 m3;                  /* 0x050 */
    char pad060[0x44];
    float xA4;              /* 0x0A4 */
    float xA8;              /* 0x0A8 */
    float xAC;              /* 0x0AC */
    float xB0;              /* 0x0B0 */
    float xB4;              /* 0x0B4 */
    float xB8;              /* 0x0B8 */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    char pad0BC[0x24];
    V4 vE0;                 /* 0x0E0 */
    V4 vF0;                 /* 0x0F0 */
#else
    char pad0BC[0x44];
#endif
    int x100;               /* 0x100 */
    char pad104[0x60];
    float x164;             /* 0x164 */
    float x168;             /* 0x168 */
    float x16C;             /* 0x16C */
    int x170;               /* 0x170 */
    char pad174[0x68];
    struct Chara *next;     /* 0x1DC */
} Chara;
typedef struct {
    int x04;                /* 0x00 */
    int x08;                /* 0x04 */
    int x0C;                /* 0x08 */
    short x10;              /* 0x0C */
    short x12;              /* 0x0E */
    V4 m0;                  /* 0x10 */
    V4 m1;                  /* 0x20 */
    V4 m2;                  /* 0x30 */
    V4 m3;                  /* 0x40 */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    V4 vE0;                 /* 0x50 */
    V4 vF0;                 /* 0x60 */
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
extern Chara *D_00406594;
void func_0011FF20(Chara *c, int a);

void func_002433D0(SaveInfo *s) {
    Chara *c;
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
        switch (c->x10 >> 8) {
        case 1:
        case 2:
            func_0011FF20(c, 0);
            s->chara[n].x04 = c->x04;
            s->chara[n].x08 = c->x08;
            s->chara[n].x0C = c->x0C;
            s->chara[n].x10 = c->x10;
            s->chara[n].x12 = c->x12;
            s->chara[n].m0 = c->m0;
            s->chara[n].m1 = c->m1;
            s->chara[n].m2 = c->m2;
            s->chara[n].m3 = c->m3;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
            s->chara[n].vE0 = c->vE0;
            s->chara[n].vF0 = c->vF0;
#else
            s->chara[n].x5C = D_011C1C7C;
            s->chara[n].x6C = D_011C1C80;
#endif
            s->chara[n].x70 = c->x100;
            s->chara[n].x74 = c->xA4;
            s->chara[n].x78 = c->xA8;
            s->chara[n].x7C = c->xAC;
            s->chara[n].x80 = c->xB0;
            s->chara[n].x84 = c->xB4;
            s->chara[n].x88 = c->xB8;
            s->chara[n].x8C = c->x164;
            s->chara[n].x90 = c->x168;
            s->chara[n].x94 = c->x16C;
            s->chara[n].x98 = c->x170;
            n++;
            break;
        }
    }
    s->num = n;
}
