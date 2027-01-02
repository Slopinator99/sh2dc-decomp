/* CC: ee-gcc -O2 -G0 */
/* sdCallbackThread: a name of ours, the original name is not known */
#include "types.h"

s32 GetThreadId();
s32 sceSifInitRpc();
s32 sceSifSetRpcQueue();
s32 sceSifRegisterRpc();
s32 sceSifRpcLoop();
extern s32 D_01F253C0;
extern s32 sdCallbackServer;

void sdCallbackThread(void) {
    s8 sp[32];
    s8 sp20[80];

    sceSifInitRpc(0);
    sceSifSetRpcQueue(sp, GetThreadId());
    sceSifRegisterRpc(sp20, 0x80000704, &sdCallbackServer, &D_01F253C0, 0, 0, sp);
    sceSifRpcLoop(sp);
}
