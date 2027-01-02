/* CFLAGS: -O2,p */
/* shadowIsRoomOff: a name of ours, the original name is not known */
#include "version.h"
#include "sub_character.h"
/* Shadow-enable check per stage/room (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
void vwGetViewPosition(float *v);       /* vwGetViewPosition */
void shCharacterGetGroundInfoForShadow(float *n, float *g, float *h, int a, int b);   /* shCharacterGetGroundInfoForShadow */
int shBattleHuggedHuman(void);            /* shBattleHuggedHuman */

int shadowIsRoomOff(SubCharacter *c, int stage, int room) {
    float v[4];
    float n[4];
    float g[4];
    float h;

    switch (stage) {
    case 1:
        if (room == 12) {
            vwGetViewPosition(v);
            if (!(v[0] <= 17000.0f)) {
                return 1;
            }
        }
        break;
    case 3:
        if (room == 0x40) {
            shCharacterGetGroundInfoForShadow(n, g, &h, (unsigned short)c->kind, (unsigned short)c->id);
            if (g[0] != 0.0f || g[2] != 0.0f) {
                return 1;
            }
        }
        break;
    case 9:
        switch (room) {
        case 0x2A:
            if (c->kind == 0x50E) {
                return 1;
            }
            break;
        case 0x58:
            if (c->kind == 0x200) {
                return 1;
            }
            break;
        }
        break;
    case 10:
        switch (room) {
        case 0x25:
            if (shBattleHuggedHuman() != 0) {
                return 1;
            }
            break;
        case 0x96:
            if (c->kind == 0x420) {
                return 1;
            }
            break;
        }
        break;
    case 11:
        if (room == 0xC1) {
            if (c->kind == 0x421 || c->kind == 0x420 || c->kind == 0x102 || c->kind == 0x103 || c->kind == 0x108) {
                return 1;
            }
        }
        break;
    case 12:
        if (room == 0x5B && c->kind == 0x412) {
            return 1;
        }
        break;
    case 13:
        if (room == 0x29 && c->pos.z < -18600.0f) {
            return 1;
        }
        switch (room) {
        case 0x29:
            if (c->pos.z < -18600.0f) {
                return 1;
            }
            break;
        case 0x2D:
            if (!(c->pos.z <= -22800.0f)) {
                return 1;
            }
            break;
        case 0x39:
            if (c->pos.z < -57850.0f) {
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
            if (c->pos.y < -10.0f) {
                return 1;
            }
            break;
        }
        break;
    }
    return 0;
}
