/* CFLAGS: -O2,p */
#include "types.h"

#include "sh2_types.h"

/* texture coordinates of the twelve planes of a gun fire, each a quarter of the picture's height and half a quarter of its width */
void SetGunFireSTValue(EFCTObject *pObj) {
    s32 i;

    for (i = 0; i < 12; i++) {
        pObj->pVertex[i * 4 + 0].stq[0] = 0.25f;
        pObj->pVertex[i * 4 + 0].stq[1] = 0.875f;
        pObj->pVertex[i * 4 + 1].stq[0] = 0.375f;
        pObj->pVertex[i * 4 + 1].stq[1] = 0.875f;
        pObj->pVertex[i * 4 + 2].stq[0] = 0.25f;
        pObj->pVertex[i * 4 + 2].stq[1] = 0.75f;
        pObj->pVertex[i * 4 + 3].stq[0] = 0.375f;
        pObj->pVertex[i * 4 + 3].stq[1] = 0.75f;
    }
}
