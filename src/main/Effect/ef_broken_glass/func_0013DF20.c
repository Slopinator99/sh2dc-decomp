/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect/ef_broken_glass.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x14]; EFCTObject *ob; } Tk;
extern f32 direction; extern EfctBrokenGlassParticle chara_pos[]; f32 EFCTGetPassingTimePerFrame(void); void GetParticleTrans(EfctBrokenGlassParticle *, f32); void ReplaceParticlePos(EFCTVertexData *, f32 *, f32 *, EfctBrokenGlassParticle *, f32 *, f32 *, f32 *); void EFCTThreeDWork(EFCTObject *); void ClipParticle(EFCTVertexData *); void CalcLightParam(EfctBrokenGlassParticle *, f32 *, EFCTVertexData *); void DrawPrimitive(EFCTObject *); s32 IsBrokenGlassEffectFinished(EFCTVertexData *, u16); void EFCTDeleteTask(s16);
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
            if (chara_pos[i].status != 1) {
                if (chara_pos[i].status != 2) {
                    GetParticleTrans(&chara_pos[i], direction);
                }
                for (j = 0; j < 4; j++) {
                    cpv(bak[j], t->ob->pVertex[j + i * 4].LocalPos);
                }
                ReplaceParticlePos(&t->ob->pVertex[i * 4], t->ob->Pos, t->ob->rot, &chara_pos[i], chara_pos[i].rot, chara_pos[i].trans, chara_pos[i].vertex_start_pos[0]);
            }
        }
        EFCTThreeDWork(t->ob);
        for (i = 0; i < 300; i++) {
            if (chara_pos[i].status != 1) {
                ClipParticle(&t->ob->pVertex[i * 4]);
            }
        }
        for (i = 0; i < 300; i++) {
            if (chara_pos[i].status != 1) {
                CalcLightParam(&chara_pos[i], t->ob->rot, &t->ob->pVertex[i * 4]);
            }
        }
        DrawPrimitive(t->ob);
        if (IsBrokenGlassEffectFinished(t->ob->pVertex, t->ob->VertexNum)) {
            EFCTDeleteTask(t->ob->EffectKind);
            direction = 0.0f;
        }
    }
}
