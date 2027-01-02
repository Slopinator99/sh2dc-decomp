/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x60]; s32 state; s32 p64[3]; s32 unk70[4]; } Vd;
extern s32 csct[];
void sceMpegCreate();
void sceMpegAddCallback();
void videodec_mpegError(void); void mpegNodata(void); void mpegStopDMA(void); void mpegRestartDMA(void); void mpegTS(void);
void viBufCreate();
void cscVu1Init();
s32 videoDecCreate(Vd *vd, void *work, s32 worksize, void *data, void *tag, s32 tagsize, void *pts, s32 n) {

    sceMpegCreate(csct, work, worksize);
    sceMpegAddCallback(csct, 0, (void *)videodec_mpegError, 0);
    sceMpegAddCallback(csct, 1, mpegNodata, 0);
    sceMpegAddCallback(csct, 2, mpegStopDMA, 0);
    sceMpegAddCallback(csct, 3, mpegRestartDMA, 0);
    sceMpegAddCallback(csct, 5, (void *)mpegTS, 0);
    vd->state = 0;
    viBufCreate(vd, data, tag, tagsize, pts, n);
    cscVu1Init(vd->unk70);
    return 1;
}
