/* CFLAGS: -O2,p */
/* clCollectCharaPosition (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct { s32 index; u32 status; s8 p8[0x18]; f32 pos_x; f32 pos_y; f32 pos_z; s8 p2C[0x64]; f32 x90; f32 x94; f32 x98; s8 p9C[0x48]; f32 b_pos_y; } Chr;
typedef struct { f32 col[4]; f32 col_p0[4]; s8 p20[0x20]; f32 wcol_p0[4]; s8 p50[0x10]; Chr *sc; s8 p64[0xC]; f32 opos[4]; s8 p80[0x54]; void (*heightfunc)(Chr *); s8 pD8[8]; } HitChr;
extern HitChr D_004C68C0[][32];
extern s32 D_004CA0C0[];
extern s32 D_004CA0C8;
void clCollectCharaALL(void);
f32 shGetFPS(void);

void clCollectCharaPosition(void) {
    VuVec v;
    s32 i;

    clCollectCharaALL();
    for (i = 0; i < D_004CA0C0[D_004CA0C8]; i++) {
        D_004C68C0[D_004CA0C8][i].col_p0[3] = 1.0f;
        vuSub(v, D_004C68C0[D_004CA0C8][i].col_p0, D_004C68C0[D_004CA0C8][i].opos);
        D_004C68C0[D_004CA0C8][i].sc->pos_x += v[0];
        D_004C68C0[D_004CA0C8][i].sc->pos_z += v[2];
        D_004C68C0[D_004CA0C8][i].sc->x90 += v[0];
        D_004C68C0[D_004CA0C8][i].sc->x98 += v[2];
        vuAdd(D_004C68C0[D_004CA0C8][i].wcol_p0, D_004C68C0[D_004CA0C8][i].wcol_p0, v);
        D_004C68C0[D_004CA0C8][i].wcol_p0[3] = 1.0f;
        D_004C68C0[D_004CA0C8][i].heightfunc(D_004C68C0[D_004CA0C8][i].sc);
        v[0] = D_004C68C0[D_004CA0C8][i].sc->b_pos_y - D_004C68C0[D_004CA0C8][i].sc->pos_y;
        if (fpAbs(v[0]) > 600.0f / shGetFPS() && !(D_004C68C0[D_004CA0C8][i].sc->status & 0x10000)) {
            v[0] /= 2.0f;
            D_004C68C0[D_004CA0C8][i].sc->pos_y += v[0];
            D_004C68C0[D_004CA0C8][i].sc->x94 += v[0];
            D_004C68C0[D_004CA0C8][i].wcol_p0[1] += v[0];
        }
    }
}
