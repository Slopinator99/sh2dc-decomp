/* DrawGunSmoke (src/Effect/ef_stage.c, beta debug symbols, fill) */
#include "sh2_types.h"

void ClipEffectObject(EFCTObject *pObj);
void DrawPrimitive(EFCTObject *pObj);
void EFCTCutEffectTask(EFCTTask *pTask);
void EFCTDecreaseAlpha(EFCTObject *pObj);
int EFCTNextFrame(EFCTObject *pObj, int loop);
void EFCTTinyThreeDWork(EFCTObject *pObj);
void SetGunSmokeObjectPos(EFCTObject *pObj);

void DrawGunSmoke(void *task) {
    EFCTTask *pTask = task;

    if (pTask != 0) {
        EFCTNextFrame(pTask->pObj, 0);
        SetGunSmokeObjectPos(pTask->pObj);
        EFCTTinyThreeDWork(pTask->pObj);
        EFCTDecreaseAlpha(pTask->pObj);
        ClipEffectObject(pTask->pObj);
        DrawPrimitive(pTask->pObj);
        if (pTask->pObj->pAnimData->Status == 2) {
            EFCTCutEffectTask(pTask);
        }
    }
}
