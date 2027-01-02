/* CFLAGS: -O2,p */
/* decBs0: the original name, found by its place between known functions and by its code */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 w, h, cnt, pC; s64 p10[2]; u64 fl; } Mp; typedef struct { s8 p[4]; s32 a; s8 p8[0x38]; } Tg; typedef struct { s32 data; Tg *tag; } Vo;
extern Mp csct; extern Vo D_01223360; extern s32 D_01223340;
s32 videoDecGetState(void *); void switchThread(void); void *voBufGetData(Vo *); s32 viBufAddDMA(void *); void pssLock(void); s32 sceMpegGetPictureRAW8(Mp *, s32, s32); void SignalSemaPss(void); void ErrMessage(char *); void cscVu1SetTag(s32, s32, s32, s32, s32); void voBufIncCount(Vo *); s32 sceMpegIsEnd(Mp *); void sceMpegReset(Mp *);
s32 decBs0(void *vd) {
    s32 r;
    s32 i;
    s32 img;
    void *t;
    s32 ret;
    Mp *mp;

    ret = 1;
    mp = &csct;
    while (!sceMpegIsEnd(&csct)) {
        if (videoDecGetState(vd) == 1) {
            ret = -1;
            break;
        }
        while ((t = voBufGetData(&D_01223360)) == 0) {
            switchThread();
        }
        img = (s32)t;
        if (viBufAddDMA(vd) != 1) {
            ret = -1;
            break;
        }
        pssLock();
        r = sceMpegGetPictureRAW8(mp, img, 0x400);
        SignalSemaPss();
        if (r < 0) {
            ret = -1;
            break;
        }
        if ((s32)((mp->fl >> 3) & 3) == 3) {
            D_01223340 = (mp->fl & 0x180) ? 2 : 0;
        }
        if (r < 0) {
            ErrMessage("sceMpegGetPicture() decode error");
        }
        if (mp->cnt == 0) {
            for (i = 0; i < 5; i++) {
                cscVu1SetTag(D_01223360.tag[i].a, 0, D_01223360.data + i * 0x60000, mp->w, mp->h);
            }
        }
        voBufIncCount(&D_01223360);
        switchThread();
    }
    sceMpegReset(mp);
    return ret;
}
