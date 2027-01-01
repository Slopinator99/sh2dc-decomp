/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)
typedef struct {
    s16 pad0[2];
    u16 id;
    s16 pad6[2];
    s16 disp;
} ShdLight;

s32 func_001ABA60(s16);
void func_001AE1C0();
void func_001AE1D0();
extern ShdLight *D_011367FC[];
extern int D_0113685C;
extern int D_01136860;
s32 func_001AEAB0(u16);
s32 func_001AED40(u16);

void func_001ABB00(void) {
    s32 i;
    ShdLight **pp;

    func_001AE1C0();
    func_001AE1D0();
    for (i = 0; i < 16; i++) {
        pp = &D_011367FC[i];
        if (*pp == NULL) {
            break;
        }
        if ((*pp)->id >= 0x100 && (*pp)->id < 0x104) {
            if (func_001ABA60((*pp)->id) != 0) {
                (*pp)->disp = 0;
            } else {
                (*pp)->disp = 1;
                D_0113685C += func_001AEAB0((*pp)->id);
                D_01136860 += func_001AED40((*pp)->id);
            }
        }
        if ((*pp)->id >= 0x800 && (*pp)->id < V2001(0x80B, 0x809)) {
            if (func_001ABA60((*pp)->id) != 0) {
                (*pp)->disp = 0;
            } else {
                (*pp)->disp = 1;
                D_0113685C += func_001AEAB0((*pp)->id);
                D_01136860 += func_001AED40((*pp)->id);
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
        if (func_001ABA60((*pp)->id) != 0) {
            (*pp)->disp = 0;
        } else {
            (*pp)->disp = 1;
            D_0113685C += func_001AEAB0((*pp)->id);
            D_01136860 += func_001AED40((*pp)->id);
        }
    }
}
