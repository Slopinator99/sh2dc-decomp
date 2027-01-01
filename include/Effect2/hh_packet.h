#ifndef EFFECT2_HH_PACKET_H
#define EFFECT2_HH_PACKET_H

/* Types of src/Effect2/hh_packet.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct Queue_Element Queue_Element;
typedef struct Queue_Object Queue_Object;

struct Queue_Element {
    /* 0x00 */ void *pAddress;
}; /* 0x4 */

struct Queue_Object {
    /* 0x00 */ unsigned int enQueue;
    /* 0x04 */ unsigned int deQueue;
    /* 0x08 */ unsigned int Length_Current;
    /* 0x0C */ unsigned int Length_Max;
    /* 0x10 */ Queue_Element Element[8];
}; /* 0x30 */

#endif
