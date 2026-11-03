#include "common.h"

void *shEfctPkTaskHead();
void EFCTSetAlphaEnvironment(void *, int);
void EFCTMakePacket(void *, void *);
void shEfctPkTaskTail();

void DrawPrimitive(void *p) {
    void *q = shEfctPkTaskHead();

    EFCTSetAlphaEnvironment(q, S16(p, 4));
    EFCTMakePacket(p, q);
    shEfctPkTaskTail();
}
