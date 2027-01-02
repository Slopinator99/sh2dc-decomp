/* CFLAGS: -O2,p */
/* shadowSelectModels: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)
typedef struct {
    s16 pad0[2];
    u16 id;
    s16 pad6[2];
    s16 disp;
} ShdLight;

s32 shadowIsOverBudget(s16);
void shadowClearPacketCountA();
void shadowClearPacketCountB();
extern ShdLight *D_011367FC[];
extern int D_0113685C;
extern int D_01136860;
s32 shadowGetModelSizeA(u16);
s32 shadowGetModelSizeB(u16);

void shadowSelectModels(void) {
    s32 i;
    ShdLight **pp;

    shadowClearPacketCountA();
    shadowClearPacketCountB();
    for (i = 0; i < 16; i++) {
        pp = &D_011367FC[i];
        if (*pp == NULL) {
            break;
        }
        if ((*pp)->id >= 0x100 && (*pp)->id < 0x104) {
            if (shadowIsOverBudget((*pp)->id) != 0) {
                (*pp)->disp = 0;
            } else {
                (*pp)->disp = 1;
                D_0113685C += shadowGetModelSizeA((*pp)->id);
                D_01136860 += shadowGetModelSizeB((*pp)->id);
            }
        }
        if ((*pp)->id >= 0x800 && (*pp)->id < V2001(0x80B, 0x809)) {
            if (shadowIsOverBudget((*pp)->id) != 0) {
                (*pp)->disp = 0;
            } else {
                (*pp)->disp = 1;
                D_0113685C += shadowGetModelSizeA((*pp)->id);
                D_01136860 += shadowGetModelSizeB((*pp)->id);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        pp = &D_011367FC[i];
        if (*pp == NULL) {
            break;
        }
        if ((*pp)->id >= 0x100 && (*pp)->id <= 0x103) {
            continue;
        }
        if ((*pp)->id >= 0x800 && (*pp)->id <= V2001(0x80A, 0x808)) {
            continue;
        }
        if (shadowIsOverBudget((*pp)->id) != 0) {
            (*pp)->disp = 0;
        } else {
            (*pp)->disp = 1;
            D_0113685C += shadowGetModelSizeA((*pp)->id);
            D_01136860 += shadowGetModelSizeB((*pp)->id);
        }
    }
}
