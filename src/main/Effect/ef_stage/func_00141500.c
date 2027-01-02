/* DrawGunFire (src/Effect/ef_stage.c, beta debug symbols, fill) */
#include "sh2_types.h"

void ClipEffectObject(EFCTObject *pObj);
void DrawPrimitive(EFCTObject *pObj);
void EFCTCutEffectTask(EFCTTask *pTask);
int EFCTNextFrame(EFCTObject *pObj, int loop);
void EFCTThreeDWork(EFCTObject *pObj);

void DrawGunFire(void *task) {
    EFCTTask *pTask = task;

    if (pTask != 0) {
        EFCTNextFrame(pTask->pObj, 0);
        EFCTThreeDWork(pTask->pObj);
        ClipEffectObject(pTask->pObj);
        DrawPrimitive(pTask->pObj);
        if (pTask->pObj->pAnimData->Status == 2) {
            EFCTCutEffectTask(pTask);
        }
    }
}
