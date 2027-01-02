/* packetQueue_QueueObject_Initialize: the original name is static and used in several files, so the file stands in front of it */
#include "Effect2/hh_packet.h"
/* QueueObject_Initialize (src/Effect2/hh_packet.c, beta debug symbols, exact) */


void packetQueue_QueueObject_Initialize(Queue_Object *a0) {
    a0->enQueue = 0;
    a0->deQueue = 0;
    a0->Length_Current = 0;
    a0->Length_Max = 8;
}
