/* CFLAGS: -O2,p */
/* DrawSmoke (src/Effect/ef_smoke.c, beta debug symbols, fill) */
#include "Effect/ef_smoke.h"
#include "sh2_types.h"
EFCTSmokeObject *GetSmokeObject(void *id);
void RenewSmokeRGBA(void *id, EFCTSmokeObject *s);
void DiffuseSmoke(void *id, EFCTSmokeObject *s);
void EFCTTinyThreeDWork(void *id);
void ClipEffectObject(void *id);
void DrawPrimitive(void *id);
void CountSmokeDiffusionTimer(EFCTSmokeObject *s);
int IsFinishSmoke(EFCTSmokeObject *s);
void EFCTCutEffectTask(EFCTTask *t);

void DrawSmoke(void *task) {
    EFCTTask *t = task;
    EFCTSmokeObject *s;

    if (t != 0) {
        s = GetSmokeObject(t->pObj);
        if (s != 0) {
            RenewSmokeRGBA(t->pObj, s);
            DiffuseSmoke(t->pObj, s);
            EFCTTinyThreeDWork(t->pObj);
            ClipEffectObject(t->pObj);
            DrawPrimitive(t->pObj);
            CountSmokeDiffusionTimer(s);
            if (IsFinishSmoke(s) == 1) {
                s->use = 0;
                EFCTCutEffectTask(t);
            }
        }
    }
}
