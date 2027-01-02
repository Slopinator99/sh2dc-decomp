/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register void *s, register void *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
extern s8 D_005BA3F4; extern f32 D_00E82A20[], D_010F6CD0[], D_010F6C10;
void *GetPlayerInfoForCameraCtrl(void); void playerGetPosForEvent(void *, void *); void vwGetViewPosition(void *); void fogSetCameraPosV(void *); void vcGetNowWatchPos(void *); void fogSetWorldPosV(void *); void sceVu0CopyMatrix(void *, void *);
void fogSetWorldScreenM(void *); void fogSetWorldViewM(void *); void fogSetProjection(f32); s32 fogGetObj(s32); void fogSetObj2(s32, void *, f32); void fogSetObj(s32, void *, f32); void fogMoveObj(s32, void *); void fogMoveParticle(void); void fogMakePacket(void);
void sh2gfw_fogtest_calcmain(void) {
    f32 pos[4];
    FloatVec4 v0;
    FloatVec4 v1;
    f32 m0[4][4];
    void *p;

    p = GetPlayerInfoForCameraCtrl();
    cpv(p, pos);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    playerGetPosForEvent(pos, &pos[2]);
#endif
    vwGetViewPosition(&v0);
    fogSetCameraPosV(&v0);
    if (D_005BA3F4 <= 5 || D_005BA3F4 == 0x6D) {
        vcGetNowWatchPos(&v0);
        v0.v[1] = pos[1];
        fogSetWorldPosV(&v0);
    } else {
        fogSetWorldPosV(pos);
    }
    sceVu0CopyMatrix(m0, D_00E82A20);
    fogSetWorldScreenM(m0);
    sceVu0CopyMatrix(m0, D_010F6CD0);
    fogSetWorldViewM(m0);
    fogSetProjection(D_010F6C10);
    cpv(pos, &v0);
    cpv(pos, &v1);
    v0.v[1] -= 750.0f;
    v1.v[1] -= 820.0f;
    if (fogGetObj(1) == 0) {
        fogSetObj2(1, &v0, 110.0f);
        V2001S(fogSetObj(2, &v1, 60.0f);, fogSetObj(2, &v1, 60.0f);, { f32 k = 60.0f; fogSetObj(2, &v1, k); })
    } else {
        fogMoveObj(1, &v0);
        fogMoveObj(2, &v1);
    }
    fogMoveParticle();
    fogMakePacket();
}
