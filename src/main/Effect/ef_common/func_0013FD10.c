/* CFLAGS: -O1,p */
#include "common.h"

void *shEfctPkTaskHead();
void EFCTSetAlphaEnvironment(void *, short);
void EFCTMakePacket(void *, void *);
void shEfctPkTaskTail();

void DrawPrimitive(void *p) {
    void *q = shEfctPkTaskHead();

    EFCTSetAlphaEnvironment(q, S16(p, 4));
    EFCTMakePacket(p, q);
    shEfctPkTaskTail();
}
