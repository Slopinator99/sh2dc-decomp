/* DrawBloodSpray (src/Effect/ef_stage.c, beta debug symbols, fill) */
#include "sh2_types.h"

void ClipEffectObject(EFCTObject *pObj);
void DrawPrimitive(EFCTObject *pObj);
void EFCTCutEffectTask(EFCTTask *pTask);
int EFCTNextFrame(EFCTObject *pObj, int loop);
void EFCTTinyThreeDWork(EFCTObject *pObj);
void SetBloodSprayGravityParam(EFCTObject *pObj);
void SetBloodSprayObjectPos(EFCTObject *pObj);
void SetBloodSpraySTValue(EFCTObject *pObj);

void DrawBloodSpray(void *task) {
    EFCTTask *pTask = task;

    if (pTask != 0) {
        if (EFCTNextFrame(pTask->pObj, 0) == 1) {
            SetBloodSprayObjectPos(pTask->pObj);
        }
        SetBloodSprayGravityParam(pTask->pObj);
        EFCTTinyThreeDWork(pTask->pObj);
        ClipEffectObject(pTask->pObj);
        SetBloodSpraySTValue(pTask->pObj);
        DrawPrimitive(pTask->pObj);
        if (pTask->pObj->pAnimData->Status == 2) {
            EFCTCutEffectTask(pTask);
        }
    }
}
