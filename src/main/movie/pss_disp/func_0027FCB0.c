/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x138C0], x138C0[0x10]; struct { u16 fbp : 9; } h138D0; s8 q[0x26]; struct { u16 fbp : 9; } h138F8; s8 r[0x26], x13920[0xF0], x13A10[4]; } Db; typedef struct { s32 chcr, p0_0; } Vq;
extern volatile s32 D_01222F20, D_01222F08, D_01222E90, D_01222F10, D_01222F28, D_01223358, D_01222F18, D_01224648, D_01222EB4; extern Db *D_01222F00; extern s8 D_01223360[], Movpictag[], sys_mpeg[]; extern s32 D_01223340;
void *sceDmaGetChan(s32); s32 sceGsSyncPath(s32, s32); Vq *voBufGetTag(s8 *); void sceGsSetHalfOffset(u32, s32, s32, s16); void sceGsSwapDBuff(s8 *, s32); void SetDrawFBP(s8 *, u16); void iFlushCache(s32); void sceDmaSend(void *, void *); void cscVu1Xyz2offset(s8 *, s32, s32, s32, s32); void cscVu1Kick(s32); void MovePicture(s8 *, u16); void SetUndoXYOFFSET(s8 *); void spkResetOT(void); s32 pssDrawSubTitle(void); s8 *fontTexLoad(s32, s32); s8 *fontMakeWidePacket2(void); s8 *fontAfterEnv(void); void voBufDecCount(s8 *);
extern s32 D_01222EBC;
static inline void EI(void) {
    asm {
        sync
        ei
    }
}
s32 vblankHandler(void) {
    void *s0;
    void *s1;
    Vq *p;
    Vq *q;
    u32 adr;
    s8 *t;

    s0 = sceDmaGetChan(1);
    s1 = sceDmaGetChan(2);
    D_01222F20 = (*(volatile u64 *)0x12001000 >> 13) & 1;
    if (D_01222F08 != 0 && D_01222E90 == 4) {
        D_01222F10++;
        D_01222F28 = sceGsSyncPath(1, 0);
        if (D_01222F28 == 0) {
            p = voBufGetTag(D_01223360);
            if (p == 0) {
                D_01223358 = D_01223358 + 1;
                EI();
                return 0;
            }
#ifdef VERSION_PAL
            /* 30 pictures a second on a 25 Hz display: every sixth one is dropped */
            if (D_01222EBC % 6 == 0) {
                D_01222EBC++;
                voBufDecCount(D_01223360);
                p = voBufGetTag(D_01223360);
                if (p == 0) {
                    D_01223358 = D_01223358 + 1;
                    EI();
                    return 0;
                }
            }
#endif
            if (D_01222F20 & 1) {
                adr = ((u32)D_01222F00->x13A10 & 0x0FFFFFFF) | 0x20000000;
            } else {
                adr = ((u32)D_01222F00->x13920 & 0x0FFFFFFF) | 0x20000000;
            }
            sceGsSetHalfOffset(adr, 0x800, 0x800, D_01222F20 ^ 1);
            if (D_01222F20 != 0 && p->chcr == 2) {
                sceGsSwapDBuff(D_01222F00->x138C0, 0);
                SetDrawFBP(Movpictag, 0x100);
                iFlushCache(0);
                sceDmaSend(s1, Movpictag);
                cscVu1Xyz2offset(sys_mpeg, D_01223340, 0, 0x7000, 0x7000);
                cscVu1Kick(p->p0_0);
                p->chcr = 1;
                sceGsSyncPath(0, 0);
                SetDrawFBP(Movpictag, D_01222F00->h138F8.fbp PAL(- 8, ));
                iFlushCache(0);
                sceDmaSend(s1, Movpictag);
                sceGsSyncPath(0, 0);
                MovePicture(Movpictag, 0x100);
                sceDmaSend(s1, Movpictag);
            } else if (D_01222F20 == 0 && p->chcr == 1) {
                sceGsSwapDBuff(D_01222F00->x138C0, 1);
                SetDrawFBP(Movpictag, 0x140);
                iFlushCache(0);
                sceDmaSend(s1, Movpictag);
                cscVu1Xyz2offset(sys_mpeg, D_01223340, 1, 0x7000, 0x7000);
                cscVu1Kick(p->p0_0);
                p->chcr = 0;
                D_01222F18 = 1;
                sceGsSyncPath(0, 0);
                SetDrawFBP(Movpictag, D_01222F00->h138D0.fbp PAL(- 8, ));
                iFlushCache(0);
                sceDmaSend(s1, Movpictag);
                sceGsSyncPath(0, 0);
                MovePicture(Movpictag, 0x140);
                sceDmaSend(s1, Movpictag);
            }
            sceGsSyncPath(0, 0);
            if (D_01222F20 & 1) {
                SetUndoXYOFFSET(Movpictag);
                sceDmaSend(s1, Movpictag);
                sceGsSyncPath(0, 0);
            }
            spkResetOT();
            if (pssDrawSubTitle() != 0) {
                t = fontTexLoad(0x3000, 0x3600);
                iFlushCache(0);
                sceDmaSend(s0, t);
                sceGsSyncPath(0, 0);
                t = fontMakeWidePacket2();
                iFlushCache(0);
                sceDmaSend(s0, t);
                sceDmaSend(s0, fontAfterEnv());
                sceGsSyncPath(0, 0);
            }
        }
    } else if (D_01224648 < D_01222EB4) {
        D_01222F10++;
        D_01222F28 = sceGsSyncPath(1, 0);
        if (D_01222F28 == 0) {
            q = voBufGetTag(D_01223360);
            if (q == 0) {
                D_01223358 = D_01223358 + 1;
                EI();
                return 0;
            }
            if (D_01222F20 != 0 && q->chcr == 2) {
                q->chcr = 1;
            } else if (D_01222F20 == 0 && q->chcr == 1) {
                q->chcr = 0;
                D_01222F18 = 1;
            }
        }
        if (D_01222F18 != 0) {
            voBufDecCount(D_01223360);
            D_01222F18 = 0;
        }
    }
    EI();
    return 0;
}
