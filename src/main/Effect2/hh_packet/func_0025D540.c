/* HH_Vif1Packet_Send (src/Effect2/hh_packet.c, beta debug symbols, align) */
#include "types.h"

s32 d1cSend();
s32 packetQueue_QueueObject_deQueue();
s32 sceVif1PkTerminate();
s32 sceVif1PkEnd();
s32 sceVif1PkCloseDirectCode();
extern s32 D_0039DF00;
extern s32 pQueue;

void HH_Vif1Packet_Send(void) {
    s32 sp1C;

    sceVif1PkCloseDirectCode(&pQueue);
    sceVif1PkEnd(&pQueue, 0);
    sceVif1PkTerminate(&pQueue);
    while (packetQueue_QueueObject_deQueue(D_0039DF00, &sp1C) != 0) {
        d1cSend(sp1C);
    }
}
