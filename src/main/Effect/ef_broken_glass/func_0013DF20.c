/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 p[4]; s8 p10[0x50]; } Vx; typedef struct { f32 a[4], b[4]; s8 p20[0x50]; f32 c[4], d[4]; s8 p90[0x20]; s16 st; s8 pB2[0xE]; } Gl; typedef struct { s8 p0[4]; s16 h4; s8 p6[0xA]; u16 h10; s8 p12[0x1E]; f32 f30[4], f40[4]; s8 p50[4]; Vx *v; } Ob; typedef struct { s8 p[0x14]; Ob *ob; } Tk;
extern f32 direction; extern Gl chara_pos[]; f32 EFCTGetPassingTimePerFrame(void); void GetParticleTrans(Gl *, f32); void ReplaceParticlePos(Vx *, f32 *, f32 *, Gl *, f32 *, f32 *, f32 *); void EFCTThreeDWork(Ob *); void ClipParticle(Vx *); void CalcLightParam(Gl *, f32 *, Vx *); void DrawPrimitive(Ob *); s32 IsBrokenGlassEffectFinished(Vx *, u16); void EFCTDeleteTask(s16);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void DrawBrokenGlass(void *vt) {
    Tk *t = vt;
    s32 i;
    s32 j;
    f32 bak[4][4];
    if (t) {
        direction += EFCTGetPassingTimePerFrame();
        for (i = 0; i < 300; i++) {
            if (chara_pos[i].st != 1) {
                if (chara_pos[i].st != 2) {
                    GetParticleTrans(&chara_pos[i], direction);
                }
                for (j = 0; j < 4; j++) {
                    cpv(bak[j], t->ob->v[j + i * 4].p);
                }
                ReplaceParticlePos(&t->ob->v[i * 4], t->ob->f40, t->ob->f30, &chara_pos[i], chara_pos[i].c, chara_pos[i].d, chara_pos[i].b);
            }
        }
        EFCTThreeDWork(t->ob);
        for (i = 0; i < 300; i++) {
            if (chara_pos[i].st != 1) {
                ClipParticle(&t->ob->v[i * 4]);
            }
        }
        for (i = 0; i < 300; i++) {
            if (chara_pos[i].st != 1) {
                CalcLightParam(&chara_pos[i], t->ob->f30, &t->ob->v[i * 4]);
            }
        }
        DrawPrimitive(t->ob);
        if (IsBrokenGlassEffectFinished(t->ob->v, t->ob->h10)) {
            EFCTDeleteTask(t->ob->h4);
            direction = 0.0f;
        }
    }
}
