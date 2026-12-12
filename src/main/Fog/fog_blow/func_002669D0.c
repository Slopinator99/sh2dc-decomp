/* CFLAGS: -O2,p --asm-mark */
/* fogMoveParticle2 (src/Fog/fog_blow.c, beta debug symbols) */
#pragma fast_fptosi on
#include "asm_mark.h"
typedef struct {
    float x00[4];
    float x10[4];
    float x20[4];
    float x30[4];
    float x40[4];
    float x50;
    float x54;
    int x58;
    int x5C;
} Part;
typedef struct {
    int x[8];
} Blow;
int func_001B8E10(void);            /* RoomNameJms */
void func_00266750(int room);       /* fogSetBlowPoint */
float func_00206960(void);          /* shGetDT */
int func_00206950(void);            /* shGetDF */
float func_001758C0(float a, float b); /* shSway1f */
void func_00266860(Blow *b);        /* fogBlow */
void func_00266DB0(void);           /* fog_part_blow */
void func_00266E60(void);           /* fog_part_clamp2 */
extern short D_0120E040;
extern short D_0120E042;
extern int D_0120E044;
extern Blow *D_0120E048;
extern int D_0120E04C[];
extern int D_0120E08C;
extern float D_0120E090;
extern float D_0120E094;
extern Part D_005A4590[];
extern Part D_005B0110[];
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

void func_002669D0(void) {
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
    room = func_001B8E10();
    if (D_0120E044 != room) {
        func_00266750(room);
    }
    D_0120E090 = 4.9f * func_00206960();
    D_0120E094 = 50.0f * func_00206960();
    df = func_00206950();
    for (i = 0; i < D_0120E042; i++) {
        if ((D_0120E04C[i] -= df) <= 0) {
            h = -D_0120E08C / 2;
            ITOF(h, hf);
            D_0120E04C[i] = D_0120E08C + (int)func_001758C0(hf, 1.0f);
            func_00266860(&D_0120E048[i]);
        }
    }
    p = D_005B0110;
    for (i = 0; i < D_0120E040; i++, p++) {
        CP96(spr, p);
        if (spr->x5C != 0) {
            spr->x50 *= 0.75f;
            if (spr->x5C == 100 || spr->x50 <= 1.0f) {
                if (--D_0120E040 == 0) {
                    return;
                }
                if (i < D_0120E040) {
                    q = &D_005A4590[D_0120E040 + 499];
                    CP96(spr, q);
                }
            }
        } else if (spr->x58 > 0) {
            spr->x5C = 1;
        }
        func_00266DB0();
        t = D_005BA3EE;
        spr->x54 = 0.9f * (spr->x54 + func_001758C0(-t / 32.0f, 0.02f) - 0.01f * (spr->x50 - t));
        if ((spr->x50 += spr->x54) < 0.0f) {
            spr->x50 = 0.0f;
        }
        if (!(spr->x50 <= 127.0f)) {
            spr->x50 = 127.0f;
        }
        func_00266E60();
        CP96(p, spr);
    }
    asm { nop }
}
