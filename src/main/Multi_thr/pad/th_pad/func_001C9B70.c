/* ThreadPad (src/Multi_thr/pad/th_pad.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "each.h"

extern s32 D_00366568;
void verbose(s32, char *, ...);
s32 WaitSema(s32);
void shSemaSignal(s32);
void padInitWorkPort0(void);
void padInitWorkPort1(void);
void padOpenInit(void);
s32 dbFlag(s32);
void padServerCommand20(s32);
void padRequestAnalog(s32, s32);
void padRequestMainMode(s32, s32, s32, s32, s32, s32);
void shSemaWakeAll(s32);
void shSyncVEnd(s32);
void padUpdateAll(void);
s32 padUpdateAnalogCount(void);
void utilExclLockOtherThread(void);
void DSS_Wrapper_DualShock2_Sequencer(void);
s32 DSS_Wrapper_DualShock2_Send_ActuaterLV_Get(s32, s32);
void DSS_Wrapper_DualShock2_Send_ActuaterLV_Claer(s32, s32);
void utilExclUnlockOtherThread(void);
void padSetActuator(s32, s32, s32, s32);

void ThreadPad(s32 sema) {
    s32 a;
    s32 b;

    if (sema != -1) {
        verbose(2, "th_pad.c:" EACH("46", "46", "46", "46", "46", "42", "46") "> wait by semaphore(mtapman.irx).\n");
        shSemaSignal(WaitSema(sema));
    }
    verbose(2, "th_pad.c:" EACH("51", "51", "51", "51", "51", "47", "51") "> going to init pad.\n");
    padInitWorkPort0();
    padInitWorkPort1();
    padOpenInit();
    if (dbFlag(0x10) != 0) {
        padServerCommand20(0);
    }
    padRequestAnalog(0, 0);
    padRequestAnalog(1, 0);
    padRequestMainMode(0, 0, 1, 1, 1, 1);
    verbose(2, "th_pad.c:" EACH("107", "107", "107", "107", "107", "103", "107") "> finished to init pad.\n");
    shSemaWakeAll(D_00366568);
    for (;;) {
        shSyncVEnd(0);
        padUpdateAll();
        a = padUpdateAnalogCount();
        if (dbFlag(8) != 0) {
            continue;
        }
        utilExclLockOtherThread();
        DSS_Wrapper_DualShock2_Sequencer();
        if (a != 0) {
            a = DSS_Wrapper_DualShock2_Send_ActuaterLV_Get(0, 0);
            b = DSS_Wrapper_DualShock2_Send_ActuaterLV_Get(0, 1);
        } else {
            b = 0;
            a = 0;
        }
        DSS_Wrapper_DualShock2_Send_ActuaterLV_Claer(0, 0);
        DSS_Wrapper_DualShock2_Send_ActuaterLV_Claer(0, 1);
        utilExclUnlockOtherThread();
        padSetActuator(0, 0, (u16)a, (u16)b);
    }
}
