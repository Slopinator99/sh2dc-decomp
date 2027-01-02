/* CFLAGS: -O2,p --asm-mark */
/* fogMoveParticle2 (src/Fog/fog_blow.c, beta debug symbols) */
#pragma fast_fptosi on
#include "asm_mark.h"
typedef struct {
    float pos[4];
    float mv[4];
    float dd[4];
    float degree[4];
    float x40[4];
    float Gravity;
    float Expand;
    int bounce;
    int erase;
} Part;
typedef struct {
    int x[8];
} Blow;
int RoomNameJms(void);            /* RoomNameJms */
void fogSetBlowPoint(int room);       /* fogSetBlowPoint */
float shGetDT(void);          /* shGetDT */
int shGetDF(void);            /* shGetDF */
float shSway1f(float a, float b); /* shSway1f */
void fogBlow(Blow *b);        /* fogBlow */
void fog_part_blow(void);           /* fog_part_blow */
void fog_part_clamp2(void);           /* fog_part_clamp2 */
extern short D_0120E040;
extern short D_0120E042;
extern int D_0120E044;
extern Blow *D_0120E048;
extern int D_0120E04C[];
extern int D_0120E08C;
extern float D_0120E090;
extern float D_0120E094;
extern Part D_005A4590[];
extern Part fwork2[];
extern short D_005BA3EE;

#define CP96(d, s)          \
    asm {                   \
        .set noreorder;     \
        lq t5, 0(s);        \
        lq t6, 16(s);       \
        lq t7, 32(s);       \
        sq t5, 0(d);        \
        sq t6, 16(d);       \
        sq t7, 32(d);       \
        lq t5, 48(s);       \
        lq t6, 64(s);       \
        lq t7, 80(s);       \
        sq t5, 48(d);       \
        sq t6, 64(d);       \
        sq t7, 80(d);       \
        .set reorder        \
    }

void fogMoveParticle2(void) {
    int i;
    int df;
    int room;
    register Part *p;
    register Part *spr;
    register Part *q;
    float t;
    int h;
    register float hf;

    spr = (Part *)0x70003F00;
    room = RoomNameJms();
    if (D_0120E044 != room) {
        fogSetBlowPoint(room);
    }
    D_0120E090 = 4.9f * shGetDT();
    D_0120E094 = 50.0f * shGetDT();
    df = shGetDF();
    for (i = 0; i < D_0120E042; i++) {
        if ((D_0120E04C[i] -= df) <= 0) {
            h = -D_0120E08C / 2;
            ITOF(h, hf);
            D_0120E04C[i] = D_0120E08C + (int)shSway1f(hf, 1.0f);
            fogBlow(&D_0120E048[i]);
        }
    }
    p = fwork2;
    for (i = 0; i < D_0120E040; i++, p++) {
        CP96(spr, p);
        if (spr->erase != 0) {
            spr->Gravity *= 0.75f;
            if (spr->erase == 100 || spr->Gravity <= 1.0f) {
                if (--D_0120E040 == 0) {
                    return;
                }
                if (i < D_0120E040) {
                    q = &D_005A4590[D_0120E040 + 499];
                    CP96(spr, q);
                }
            }
        } else if (spr->bounce > 0) {
            spr->erase = 1;
        }
        fog_part_blow();
        t = D_005BA3EE;
        spr->Expand = 0.9f * (spr->Expand + shSway1f(-t / 32.0f, 0.02f) - 0.01f * (spr->Gravity - t));
        if ((spr->Gravity += spr->Expand) < 0.0f) {
            spr->Gravity = 0.0f;
        }
        if (!(spr->Gravity <= 127.0f)) {
            spr->Gravity = 127.0f;
        }
        fog_part_clamp2();
        CP96(p, spr);
    }
    asm { nop }
}
