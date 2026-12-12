/* CFLAGS: -O2,p */
/* DrawSmoke (src/Effect/ef_smoke.c, beta debug symbols, fill) */
typedef struct {
    char pad0[4];
    unsigned char use; /* 0x04 */
} SmokeObj;
typedef struct {
    char pad0[0x14];
    void *id; /* 0x14 */
} EffTask;
SmokeObj *GetSmokeObject(void *id);
void RenewSmokeRGBA(void *id, SmokeObj *s);
void DiffuseSmoke(void *id, SmokeObj *s);
void EFCTTinyThreeDWork(void *id);
void ClipEffectObject(void *id);
void DrawPrimitive(void *id);
void CountSmokeDiffusionTimer(SmokeObj *s);
int IsFinishSmoke(SmokeObj *s);
void EFCTCutEffectTask(EffTask *t);

void DrawSmoke(void *task) {
    EffTask *t = task;
    SmokeObj *s;

    if (t != 0) {
        s = GetSmokeObject(t->id);
        if (s != 0) {
            RenewSmokeRGBA(t->id, s);
            DiffuseSmoke(t->id, s);
            EFCTTinyThreeDWork(t->id);
            ClipEffectObject(t->id);
            DrawPrimitive(t->id);
            CountSmokeDiffusionTimer(s);
            if (IsFinishSmoke(s) == 1) {
                s->use = 0;
                EFCTCutEffectTask(t);
            }
        }
    }
}
