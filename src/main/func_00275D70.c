/* CFLAGS: -O2,p */
#include "version.h"
/* Shadow-enable check per stage/room (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
typedef struct {
    char pad00[0x10];
    short x10;              /* 0x10 */
    short x12;              /* 0x12 */
    char pad14[0x10];
    float x24;              /* 0x24 */
    float x28;              /* 0x28 */
} ShChara;
void func_001A61B0(float *v);       /* vwGetViewPosition */
void func_00121090(float *n, float *g, float *h, int a, int b);   /* shCharacterGetGroundInfoForShadow */
int func_00126F40(void);            /* shBattleHuggedHuman */

int func_00275D70(ShChara *c, int stage, int room) {
    float v[4];
    float n[4];
    float g[4];
    float h;

    switch (stage) {
    case 1:
        if (room == 12) {
            func_001A61B0(v);
            if (!(v[0] <= 17000.0f)) {
                return 1;
            }
        }
        break;
    case 3:
        if (room == 0x40) {
            func_00121090(n, g, &h, (unsigned short)c->x10, (unsigned short)c->x12);
            if (g[0] != 0.0f || g[2] != 0.0f) {
                return 1;
            }
        }
        break;
    case 9:
        switch (room) {
        case 0x2A:
            if (c->x10 == 0x50E) {
                return 1;
            }
            break;
        case 0x58:
            if (c->x10 == 0x200) {
                return 1;
            }
            break;
        }
        break;
    case 10:
        switch (room) {
        case 0x25:
            if (func_00126F40() != 0) {
                return 1;
            }
            break;
        case 0x96:
            if (c->x10 == 0x420) {
                return 1;
            }
            break;
        }
        break;
    case 11:
        if (room == 0xC1) {
            if (c->x10 == 0x421 || c->x10 == 0x420 || c->x10 == 0x102 || c->x10 == 0x103 || c->x10 == 0x108) {
                return 1;
            }
        }
        break;
    case 12:
        if (room == 0x5B && c->x10 == 0x412) {
            return 1;
        }
        break;
    case 13:
        if (room == 0x29 && c->x28 < -18600.0f) {
            return 1;
        }
        switch (room) {
        case 0x29:
            if (c->x28 < -18600.0f) {
                return 1;
            }
            break;
        case 0x2D:
            if (!(c->x28 <= -22800.0f)) {
                return 1;
            }
            break;
        case 0x39:
            if (c->x28 < -57850.0f) {
                return 1;
            }
            break;
        }
        break;
#ifndef VERSION_2001
    case 16:
#endif
        switch (room) {
        case 0x4D:
            if (c->x24 < -10.0f) {
                return 1;
            }
            break;
        }
        break;
    }
    return 0;
}
