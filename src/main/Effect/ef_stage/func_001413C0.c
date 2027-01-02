/* DrawBloodDrop (src/Effect/ef_stage.c, beta debug symbols, fill) */
#include "sh2_types.h"

void ClipEffectObject(EFCTObject *pObj);
void DrawPrimitive(EFCTObject *pObj);
void EFCTCutEffectTask(EFCTTask *pTask);
int EFCTNextFrame(EFCTObject *pObj, int loop);
void EFCTThreeDWork(EFCTObject *pObj);
void SetBloodDropObjectPos(EFCTObject *pObj);
void *shCharacterGetSubCharacter(unsigned short kind, short id);

void DrawBloodDrop(void *task) {
    EFCTTask *pTask = task;

    if (pTask != 0) {
        if (EFCTNextFrame(pTask->pObj, 0) == 1) {
            SetBloodDropObjectPos(pTask->pObj);
        }
        EFCTThreeDWork(pTask->pObj);
        ClipEffectObject(pTask->pObj);
        DrawPrimitive(pTask->pObj);
        if (shCharacterGetSubCharacter(pTask->pObj->chara_kind, pTask->pObj->chara_id) == 0) {
            EFCTCutEffectTask(pTask);
        }
    }
}
