/* CFLAGS: -O2,p */
/* SeStop (src/sound/sh_sound.c, beta debug symbols, align) */
#include "types.h"

typedef struct {
    s32 id;
    s32 x4;
    s32 x8;
    char xC[0x24];
} S30;

typedef struct {
    s32 id;
    char x4[0x3C];
} S40;

extern s32 D_010F18E0;
extern S30 D_010F18F0[];
extern S40 D_010F1A70[];

s32 dbFlag(s32);
s32 SeChange2Dto3D(s32);
s32 SeChange3Dto2D(s32);
s32 shSdSeStop(s32);
void shSd3dStop(s32);

void SeStop(s32 id) {
    s32 id2d;
    s32 i;

    if (dbFlag(1) != 0) {
        return;
    }
    if (id == 0) {
        return;
    }
    if (id < 0x9C40) {
        shSdSeStop(id);
        for (i = 0; i < 4; i++) {
            if (id == D_010F1A70[i].id) {
                break;
            }
        }
        if (i != 4) {
            D_010F1A70[i].id = 0;
        }
        id = SeChange2Dto3D(id);
        if (id == 0) {
            return;
        }
    } else {
        id2d = SeChange3Dto2D(id);
        if (id2d != 0) {
            shSdSeStop(id2d);
        }
    }
    for (i = 0; i < 8; i++) {
        if (id == D_010F18F0[i].id) {
            shSd3dStop(i);
            D_010F18F0[i].id = 0;
            if ((D_010F18F0[i].x8 & 3) == 1) {
                D_010F18E0--;
            }
        }
    }
}
