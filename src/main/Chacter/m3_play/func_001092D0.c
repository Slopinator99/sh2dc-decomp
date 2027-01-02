/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[V2001(10, 8)][2][4]; } __attribute__((aligned(16))) Tb;
extern Tb D_002D1B50; extern SubCharacter *D_003FF780; extern u8 D_003FFCAC, D_003FF7F0, D_003FFCB7, D_003FF7E4; extern s8 D_003FFCB6;
void PlayerSetColumn_SetTarget(_CL_HITPOLY_COLUMN *mov, _CL_HITPOLY_COLUMN *atk, f32 *mov_z, f32 *atk_z) {
    s32 wep = D_003FFCAC - 1;
    Tb tb = D_002D1B50;

    atk->p[0][3] = 1.0f;
    mov->p[0][3] = 1.0f;
    atk->p[0][0] = 0.0f;
    mov->p[1][0] = 0.0f;
    atk->p[0][2] = 0.0f;
    mov->p[1][2] = 0.0f;
    mov->p[0][0] = atk->p[0][0] = D_003FF780->pos.x;
    mov->p[0][1] = -50.0f + D_003FF780->pos.y;
    atk->p[0][1] = D_003FF780->pos.y;
    mov->p[0][2] = atk->p[0][2] = D_003FF780->pos.z;
    mov->p[1][1] = -850.0f + D_003FF780->pos.y;
    atk->p[1][1] = -900.0f + D_003FF780->pos.y;
#ifndef VERSION_2001
    if (D_003FF780->kind == 0x10E) {
        mov->p[1][3] = 150.0f;
        atk->p[1][3] = 125.0f;
    } else
#endif
    {
        mov->p[1][3] = 175.0f;
        atk->p[1][3] = 149.99998f;
    }
    *mov_z = 25.0f;
    *atk_z = 25.0f;
    switch (D_003FF7F0) {
    case 0x19:
        if (D_003FFCB7 != 0) {
            switch (D_003FF780->battle.id) {
            case V2001(0x36, 0x30):
            case V2001(0x3D, 0x37):
                mov->p[1][3] = 0.0f;
                break;
            default:
                mov->p[1][3] = 375.0f;
                break;
            }
        }
        break;
    case 0x1A:
        mov->p[1][3] = 500.0f * tb.v[wep][0][0];
        *mov_z = 500.0f * tb.v[wep][0][1];
        atk->p[1][3] = 500.0f * tb.v[wep][0][2];
        *atk_z = 500.0f * tb.v[wep][0][3];
        if (D_003FFCAC == 1 && D_003FFCB6 == 1) {
            *mov_z = 115.0f;
            mov->p[1][3] = 275.0f;
        }
#ifndef VERSION_2001
        if (D_003FFCAC == 9 && D_003FFCB6 == 1) {
            *mov_z = 115.0f;
            mov->p[1][3] = 275.0f;
        }
#endif
        if (D_003FFCAC == 8) {
            if (D_003FFCB6 == 0) {
                *mov_z = 50.0f;
                *atk_z = 0.0f;
                mov->p[1][3] = 265.0f;
            } else {
                *mov_z = -50.0f;
                *atk_z = -75.0f;
                mov->p[1][3] = 265.0f;
            }
        }
        break;
    case 0x1C:
        mov->p[1][3] = 500.0f * tb.v[wep][1][0];
        *mov_z = 500.0f * tb.v[wep][1][1];
        atk->p[1][3] = 500.0f * tb.v[wep][1][2];
        *atk_z = 500.0f * tb.v[wep][1][3];
        break;
    }
    if (D_003FF7E4 == 2) {
#ifndef VERSION_2001
        if (D_003FF780->kind == 0x10E) {
            mov->p[1][3] = 150.0f;
            atk->p[1][3] = 125.0f;
        } else
#endif
        {
            mov->p[1][3] = 175.0f;
            atk->p[1][3] = 149.99998f;
        }
    }
}
