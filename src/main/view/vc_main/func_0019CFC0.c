/* CFLAGS: -O2,p */
#pragma enumsalwaysint off
#include "types.h"
typedef enum { T0, T1, T2, T3, T4, T5 } Ty;

typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
typedef struct { s32 x0, x4; u16 x8; s8 pA[0x66]; f32 v70[4]; s8 p80[0x20]; f32 fA0; s8 pA4[0x1C]; f32 vC0[4]; s8 pD0[0x10]; f32 vE0[4]; } W; extern W D_010F6DD0; typedef struct { s8 p[0x44]; u32 x44; u8 x48; s8 p49[0x23]; s32 x6C; } Rd; extern Rd *D_01101800; typedef struct { s8 p[0x24]; s32 x24; } Gl; extern Gl *stage;
void cameraUpdateDeadTimers(void); void vcPreSetDataInVC_WORK(W *, s32); s32 vcSetCurNearRoadInVC_WORK(W *); Ty vcRetCurCamMvType(W *); f32 vcRetFarWatchRate(s32, Ty, W *); f32 vcRetSelfViewEffectRate(Ty, f32, W *); void vcSetFlagsByCamMvType(Ty, f32, s32); void cameraRoomSpecial(W *, s32); void vcGetUseWatchAndCamMvParam(s32 *, s32 *, f32, f32, W *); void vcAutoRenewalCamTgtPos(W *, Ty, s32, u16, u8, f32); void vcRenewalCamData(W *, s32); void vcChangeProjectionValue(W *); void vcAutoRenewalWatchTgtPosAndAngZ(W *, Ty, u8, f32, f32); void vcAdjustWatchYLimitHighWhenFarView(f32 *, f32 *); void vcRenewalCamMatAng(W *, s32, Ty, s32); void vcSetDataToVwSystem(W *, Ty); void vcEndProcessingVC_WORK(void); s32 vcRetSmoothCamMvF(f32 *, f32 *, f32 *, f32 *);
s32 vcExecCamera(void) {
    f32 pos[4];
    f32 ang[4];
    s32 wp;
    u16 fl;
    Ty type;
    u8 area;
    f32 far;
    f32 self;
    s32 warp;
    s32 cp;

    {
        f32 * h0 = pos;
        cpv(h0, D_010F6DD0.v70);
    }
    {
        f32 * h20 = ang;
        cpv(h20, D_010F6DD0.vE0);
    }
    if (!D_010F6DD0.x0) {
        return 0;
    }
    cameraUpdateDeadTimers();
    vcPreSetDataInVC_WORK(&D_010F6DD0, D_010F6DD0.x4);
    warp = vcSetCurNearRoadInVC_WORK(&D_010F6DD0);
    fl = D_01101800->x44;
    area = D_01101800->x48;
    type = vcRetCurCamMvType(&D_010F6DD0);
    far = vcRetFarWatchRate(D_010F6DD0.x8 & 0x200, type, &D_010F6DD0);
    self = vcRetSelfViewEffectRate(type, far, &D_010F6DD0);
    if (!(D_010F6DD0.x8 & 3)) {
        vcSetFlagsByCamMvType(type, far, warp);
    }
    if (D_010F6DD0.x8 & 0x10) {
        D_010F6DD0.fA0 = -1.0f;
    }
    if (!(D_010F6DD0.x8 & 3)) {
        cameraRoomSpecial(&D_010F6DD0, stage->x24);
    }
    vcGetUseWatchAndCamMvParam(&wp, &cp, self, far, &D_010F6DD0);
    if (!(D_010F6DD0.x8 & 1)) {
        vcAutoRenewalCamTgtPos(&D_010F6DD0, type, cp, fl, area, far);
    }
    vcRenewalCamData(&D_010F6DD0, cp);
    if (!(D_010F6DD0.x8 & 1)) {
        vcChangeProjectionValue(&D_010F6DD0);
    }
    if (!(D_010F6DD0.x8 & 2)) {
        vcAutoRenewalWatchTgtPosAndAngZ(&D_010F6DD0, type, area, far, self);
        if ((D_01101800->x44 & 0x10) && (!D_01101800->x6C || type == 3)) {
            vcAdjustWatchYLimitHighWhenFarView(D_010F6DD0.vC0, D_010F6DD0.v70);
        }
    }
    vcRenewalCamMatAng(&D_010F6DD0, wp, type, D_010F6DD0.x8 & 0x80);
    vcSetDataToVwSystem(&D_010F6DD0, type);
    vcEndProcessingVC_WORK();
    return vcRetSmoothCamMvF(pos, D_010F6DD0.v70, ang, D_010F6DD0.vE0);
}
