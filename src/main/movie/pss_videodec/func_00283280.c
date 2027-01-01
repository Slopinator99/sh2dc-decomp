/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x60]; s32 unk60; s32 p64[3]; s32 unk70[4]; } Vd;
extern s32 csct[];
void func_002B9BA8();
void func_002B9FC0();
void func_00283880(void); void mpegNodata(void); void mpegStopDMA(void); void mpegRestartDMA(void); void mpegTS(void);
void viBufCreate();
void cscVu1Init();
s32 videoDecCreate(Vd *vd, void *work, s32 worksize, void *data, void *tag, s32 tagsize, void *pts, s32 n) {

    func_002B9BA8(csct, work, worksize);
    func_002B9FC0(csct, 0, (void *)func_00283880, 0);
    func_002B9FC0(csct, 1, mpegNodata, 0);
    func_002B9FC0(csct, 2, mpegStopDMA, 0);
    func_002B9FC0(csct, 3, mpegRestartDMA, 0);
    func_002B9FC0(csct, 5, (void *)mpegTS, 0);
    vd->unk60 = 0;
    viBufCreate(vd, data, tag, tagsize, pts, n);
    cscVu1Init(vd->unk70);
    return 1;
}
