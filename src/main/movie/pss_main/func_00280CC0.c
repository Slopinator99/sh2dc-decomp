/* pssMain (src/movie/pss_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

s32 pssUnlock();
s32 SignalSemaPss();
s32 startDisplay();
s32 endDisplay();
s32 readMpeg();
s32 pssMpegFinish();
s32 pssMpegPlayStart();
s32 initAll();
s32 termAll();
s32 strFileSize();
extern u32 D_01222E90;
extern s32 D_01222E94;
extern s32 D_01222E98;
extern s32 D_01222E9C;
extern s32 D_01222EA0;
extern s32 D_01222EA4;
extern s32 D_01222EA8;
extern s16 D_01222EAC;
extern s32 D_01222EB0;
extern s32 D_01222EBC;
extern s8 *D_01222F00;
extern s32 D_01223400;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s32 size;
} StreamFile;
u32 pssMain(void) {
    u32 temp_a0;

    temp_a0 = D_01222E90;
    switch (temp_a0) {
    case 0:
        if (D_01222E94 == 1) {
            initAll(D_01222E98);
            D_01222E94 = 0;
            D_01222E90 = 1;
            D_01222EB0 = 0;
            D_01222EAC = 0;
            goto block_6;
        }
        if (D_01222E94 == 3) {
            initAll(D_01222E98);
            D_01222E94 = 0;
            D_01222E90 = 2;
            D_01222EB0 = 0;
            D_01222EAC = 0;
block_6:
            D_01222E9C = strFileSize();
            D_01222EA0 = strFileSize();
            D_01222EA4 = 0;
            D_01222EA8 = 0;
            D_01222EAC = 0;
            D_01222EBC = 0;
        }
        break;
    case 1:
    case 2:
        if (readMpeg(&D_01223400, ((StreamFile *)D_01222F00)->size) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 3:
        if (D_01222E94 == 2) {
            D_01222E90 = 4;
            pssMpegPlayStart(temp_a0);
        }
        if (readMpeg(&D_01223400, ((StreamFile *)D_01222F00)->size) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 4:
        if (D_01222E94 == 6) {
            D_01222E90 = 6;
        } else if (D_01222E94 == 4) {
            D_01222E90 = 5;
            D_01222EA4 = 1;
            endDisplay(temp_a0);
        }
        if (readMpeg(&D_01223400, ((StreamFile *)D_01222F00)->size) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 5:
        if (D_01222E94 == 5) {
            D_01222E90 = 4;
            D_01222EA4 = 0;
            startDisplay(1);
        } else if (D_01222E94 == 6) {
            D_01222E90 = 6;
        }
        if (readMpeg(&D_01223400, ((StreamFile *)D_01222F00)->size) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 6:
#ifndef VERSION_2001
        if (pssUnlock(temp_a0) == 0) {
            readMpeg(&D_01223400, ((StreamFile *)D_01222F00)->size);
        } else
#endif
        {
            pssMpegFinish(&D_01223400);
            termAll();
            D_01222E90 = 0;
#ifndef VERSION_2001
            SignalSemaPss();
#endif
        }
        break;
    }
    D_01222E94 = 0;
    return D_01222E90;
}
