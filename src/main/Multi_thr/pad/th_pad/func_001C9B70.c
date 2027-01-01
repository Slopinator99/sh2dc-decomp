/* ThreadPad (src/Multi_thr/pad/th_pad.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "each.h"

extern s32 D_00366568;
void verbose(s32, char *, ...);
s32 func_002A9060(s32);
void func_001E9DF0(s32);
void func_00191CD0(void);
void func_00191D00(void);
void func_00191D30(void);
s32 dbFlag(s32);
void func_002BC490(s32);
void func_00191D90(s32, s32);
void func_00191DE0(s32, s32, s32, s32, s32, s32);
void func_001EA040(s32);
void shSyncVEnd(s32);
void func_001926C0(void);
s32 func_001C9E50(void);
void utilExclLockOtherThread(void);
void DSS_Wrapper_DualShock2_Sequencer(void);
s32 DSS_Wrapper_DualShock2_Send_ActuaterLV_Get(s32, s32);
void DSS_Wrapper_DualShock2_Send_ActuaterLV_Claer(s32, s32);
void utilExclUnlockOtherThread(void);
void func_001927C0(s32, s32, s32, s32);

void ThreadPad(s32 sema) {
    s32 a;
    s32 b;

    if (sema != -1) {
        verbose(2, "th_pad.c:" EACH("46", "46", "46", "46", "46", "42", "46") "> wait by semaphore(mtapman.irx).\n");
        func_001E9DF0(func_002A9060(sema));
    }
    verbose(2, "th_pad.c:" EACH("51", "51", "51", "51", "51", "47", "51") "> going to init pad.\n");
    func_00191CD0();
    func_00191D00();
    func_00191D30();
    if (dbFlag(0x10) != 0) {
        func_002BC490(0);
    }
    func_00191D90(0, 0);
    func_00191D90(1, 0);
    func_00191DE0(0, 0, 1, 1, 1, 1);
    verbose(2, "th_pad.c:" EACH("107", "107", "107", "107", "107", "103", "107") "> finished to init pad.\n");
    func_001EA040(D_00366568);
    for (;;) {
        shSyncVEnd(0);
        func_001926C0();
        a = func_001C9E50();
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
        func_001927C0(0, 0, (u16)a, (u16)b);
    }
}
