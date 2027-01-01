/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x138C0], x138C0[0x10]; struct { u16 fbp : 9; } h138D0; s8 q[0x26]; struct { u16 fbp : 9; } h138F8; s8 r[0x26], x13920[0xF0], x13A10[4]; } Db; typedef struct { s32 x0, x4; } Vq;
extern volatile s32 D_01222F20, D_01222F08, D_01222E90, D_01222F10, D_01222F28, D_01223358, D_01222F18, D_01224648, D_01222EB4; extern Db *D_01222F00; extern s8 D_01223360[], Movpictag[], sys_mpeg[]; extern s32 D_01223340;
void *func_002A69D8(s32); s32 func_002A81D8(s32, s32); Vq *voBufGetTag(s8 *); void func_002A8530(u32, s32, s32, s16); void func_002A80E0(s8 *, s32); void SetDrawFBP(s8 *, u16); void func_002A92D0(s32); void func_002A6D28(void *, void *); void cscVu1Xyz2offset(s8 *, s32, s32, s32, s32); void cscVu1Kick(s32); void MovePicture(s8 *, u16); void SetUndoXYOFFSET(s8 *); void spkResetOT(void); s32 pssDrawSubTitle(void); s8 *fontTexLoad(s32, s32); s8 *func_001C26C0(void); s8 *fontAfterEnv(void); void voBufDecCount(s8 *);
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

    s0 = func_002A69D8(1);
    s1 = func_002A69D8(2);
    D_01222F20 = (*(volatile u64 *)0x12001000 >> 13) & 1;
    if (D_01222F08 != 0 && D_01222E90 == 4) {
        D_01222F10++;
        D_01222F28 = func_002A81D8(1, 0);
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
            func_002A8530(adr, 0x800, 0x800, D_01222F20 ^ 1);
            if (D_01222F20 != 0 && p->x0 == 2) {
                func_002A80E0(D_01222F00->x138C0, 0);
                SetDrawFBP(Movpictag, 0x100);
                func_002A92D0(0);
                func_002A6D28(s1, Movpictag);
                cscVu1Xyz2offset(sys_mpeg, D_01223340, 0, 0x7000, 0x7000);
                cscVu1Kick(p->x4);
                p->x0 = 1;
                func_002A81D8(0, 0);
                SetDrawFBP(Movpictag, D_01222F00->h138F8.fbp PAL(- 8, ));
                func_002A92D0(0);
                func_002A6D28(s1, Movpictag);
                func_002A81D8(0, 0);
                MovePicture(Movpictag, 0x100);
                func_002A6D28(s1, Movpictag);
            } else if (D_01222F20 == 0 && p->x0 == 1) {
                func_002A80E0(D_01222F00->x138C0, 1);
                SetDrawFBP(Movpictag, 0x140);
                func_002A92D0(0);
                func_002A6D28(s1, Movpictag);
                cscVu1Xyz2offset(sys_mpeg, D_01223340, 1, 0x7000, 0x7000);
                cscVu1Kick(p->x4);
                p->x0 = 0;
                D_01222F18 = 1;
                func_002A81D8(0, 0);
                SetDrawFBP(Movpictag, D_01222F00->h138D0.fbp PAL(- 8, ));
                func_002A92D0(0);
                func_002A6D28(s1, Movpictag);
                func_002A81D8(0, 0);
                MovePicture(Movpictag, 0x140);
                func_002A6D28(s1, Movpictag);
            }
            func_002A81D8(0, 0);
            if (D_01222F20 & 1) {
                SetUndoXYOFFSET(Movpictag);
                func_002A6D28(s1, Movpictag);
                func_002A81D8(0, 0);
            }
            spkResetOT();
            if (pssDrawSubTitle() != 0) {
                t = fontTexLoad(0x3000, 0x3600);
                func_002A92D0(0);
                func_002A6D28(s0, t);
                func_002A81D8(0, 0);
                t = func_001C26C0();
                func_002A92D0(0);
                func_002A6D28(s0, t);
                func_002A6D28(s0, fontAfterEnv());
                func_002A81D8(0, 0);
            }
        }
    } else if (D_01224648 < D_01222EB4) {
        D_01222F10++;
        D_01222F28 = func_002A81D8(1, 0);
        if (D_01222F28 == 0) {
            q = voBufGetTag(D_01223360);
            if (q == 0) {
                D_01223358 = D_01223358 + 1;
                EI();
                return 0;
            }
            if (D_01222F20 != 0 && q->x0 == 2) {
                q->x0 = 1;
            } else if (D_01222F20 == 0 && q->x0 == 1) {
                q->x0 = 0;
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
