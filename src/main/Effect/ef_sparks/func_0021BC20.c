/* DrawSparks (src/Effect/ef_sparks.c, beta debug symbols, gap) */

typedef struct EFCTSparksObject EFCTSparksObject;
void CountSparksLifeTimer(EFCTSparksObject *);
void MoveSparks(EFCTSparksObject *);
void RenewSparksRGBA(EFCTSparksObject *);
void EFCTThreeDWork(EFCTSparksObject *);
void ClipEffectObject2(EFCTSparksObject *);
void DrawPrimitive(EFCTSparksObject *);

void DrawSparks(EFCTSparksObject *sparks) {
    if (sparks != 0) {
        CountSparksLifeTimer(sparks);
        MoveSparks(sparks);
        RenewSparksRGBA(sparks);
        EFCTThreeDWork(sparks);
        ClipEffectObject2(sparks);
        DrawPrimitive(sparks);
    }
}
