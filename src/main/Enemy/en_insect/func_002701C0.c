/* CFLAGS: -O2,p */
/* enINSCtrlEscape (src/Enemy/en_insect.c, beta debug symbols) */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
float *enGetPlayerPos(EnLOCAL_DATA *e);
void enINSMove(EnLOCAL_DATA *e, float *pos, float a, float b, float c);
void SeCallPosChange(int id, float *pos, int a, float vol); /* SeCallPosChange */
void enDeleteEnemy(EnLOCAL_DATA *e); /* enDeleteEnemy */
void enSoundStop(int id);    /* enSoundStop */
extern float escape_point[3][4];
extern EnLOCAL_DATA enLocalWork_Data[];

#ifdef VERSION_2001
#define DIST(d, a, b)                \
    asm {                            \
        lwc1 d, 0(a);                \
        lwc1 f8, 32(b);              \
        lwc1 f9, 4(a);               \
        sub.s d, d, f8;              \
        lwc1 f10, 36(b);             \
        mula.s d, d;                 \
        lwc1 d, 8(a);                \
        lwc1 f8, 40(b);              \
        sub.s f9, f9, f10;           \
        sub.s d, d, f8;              \
        madda.s f9, f9;              \
        madd.s d, d, d;              \
        .word 0x46010044             \
    }
#else
#define DIST(d, a, b)                \
    asm {                            \
        .set noreorder;              \
        lwc1 d, 0(a);                \
        lwc1 f8, 0(b);               \
        lwc1 f9, 4(a);               \
        sub.s d, d, f8;              \
        lwc1 f10, 4(b);              \
        mula.s d, d;                 \
        lwc1 d, 8(a);                \
        lwc1 f8, 8(b);               \
        sub.s f9, f9, f10;           \
        sub.s d, d, f8;              \
        madda.s f9, f9;              \
        madd.s d, d, d;              \
        .word 0x46010044;            \
        .set reorder                 \
    }
#endif

void enINSCtrlEscape(EnLOCAL_DATA *e) {
    float tmp[4];
#ifdef VERSION_2001
    register float *b;
    unsigned int i;
    register float *b2;
    register float *c;
    float best;
    int j;
    EnLOCAL_DATA *p;
    register float d;
#else
    unsigned int i;
    float best;
    int j;
    EnLOCAL_DATA *p;
    register float d;
    register float *b;
    register float *c;
#define b2 b
#endif
    register float *a;
    register float *dst;
    register float *src;

    enGetPlayerPos(e);
    if (e->slv == 0) {
        best = 0.0f;
        i = 0;
        while (i < 3) {
            b = V2001(&e->scp->pos.x, (float *)e->scp);
            c = escape_point[i];
            DIST(d, c, b);
#ifdef VERSION_2001
            asm { nop }
            asm { nop }
#endif
            if (!(d <= best)) {
                best = d;
                e->sslv = i;
#ifndef VERSION_2001
                asm { nop }
#endif
            }
            i++;
#ifndef VERSION_2001
            asm { nop }
#endif
        }
        e->slv++;
    }
    src = escape_point[e->sslv];
    dst = tmp;
    asm {
        .set noreorder
        lq t7, 0(src)
        sq t7, 0(dst)
        .set reorder
    }
    if (e->slv == 2) {
        tmp[1] = -15000.0f;
    }
    enINSMove(e, tmp, 0.8f, 0.08726646f, 2500.0f);
    {
        float v = 0.7f;
        float *q = &e->scp->pos.x;
        SeCallPosChange(0x49B2, q, 0, v);
    }
    if (e->slv == 1) {
        b2 = V2001(&e->scp->pos.x, (float *)e->scp);
        a = tmp;
        DIST(d, a, b2);
        if (d < 1500.0f) {
            e->slv++;
        }
    } else if (!(e->scp->pos.y <= -15500.0f)) {
        for (p = enLocalWork_Data, j = 0; j < 32; j++, p++) {
            if (p->kind == 0xF) {
                enDeleteEnemy(p);
#ifndef VERSION_2001
                asm { nop }
#endif
            }
        }
        enSoundStop(0x49B2);
    }
}
