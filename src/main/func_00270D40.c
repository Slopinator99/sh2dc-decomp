/* CFLAGS: -O2,p */
/* shadowGetParamByLight: a name of ours, the original name is not known */
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
/* Per-stage/room shadow parameters from tables (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
typedef struct {
    short room;         /* 0x00 */
    short level;        /* 0x02 */
    float range;        /* 0x04 */
} ShadowParam;
typedef struct {
    short v[8];
} MapIds;
typedef struct {
    char pad00[0x10];
    float pos[4];       /* 0x10 */
    float dir[4];       /* 0x20 */
    float light_param_0;          /* 0x30 */
    float light_param_1;          /* 0x34 */
    float light_param_2;          /* 0x38 */
    char pad3C[4];
    MapIds *ids;        /* 0x40 */
} ShadowLight;
extern ShadowParam D_003A2650;
extern ShadowParam D_003A2660[];
extern ShadowParam D_003A2670[];
extern ShadowParam D_003A26A0[];
extern ShadowParam D_003A26C0[];
extern ShadowParam D_003A26F0[];
extern ShadowParam D_003A2740[];
extern SubCharacter *D_003FF780;
extern unsigned int D_01137808;
int EventProgressCheck(void);                    /* EventProgressCheck */
int sh2gfw_Check_JmsSpotOnOff(void);                    /* sh2gfw_Check_JmsSpotOnOff */
void vwGetViewPosition(FloatVec4 *v);               /* vwGetViewPosition */
void shadowSetMode1(void);

void shadowGetParamByLight(ShadowParam *out, ShadowLight *l) {
    MapIds ids;
    FloatVec4 v;
    unsigned int i;
    SubCharacter *m;

    ids = *l->ids;
    *out = D_003A2650;
    switch ((unsigned short)ids.v[0]) {
    case 0:
    case 1:
        break;
    case 2:
        for (i = 0; i < 2; i++) {
            if (ids.v[1] == D_003A2660[i].room) {
                *out = D_003A2660[i];
                break;
            }
        }
        break;
    case 3:
        for (i = 0; i < 6; i++) {
            if (ids.v[1] == D_003A2670[i].room) {
                *out = D_003A2670[i];
                break;
            }
        }
        if (ids.v[1] == 0x35 && D_003FF780->pos.x < -84320.0f) {
            out->level = 666;
        }
        break;
    case 4:
    case 5:
        break;
    case 6:
        if (ids.v[1] == 5) {
            l->pos[1] -= 200.0f;
            out->level = 999;
        }
        break;
    case 7:
        if (ids.v[1] == 1) {
            out->range = 3000.0f;
            l->pos[0] = 15850.0f;
            l->pos[1] = -1500.0f;
            l->pos[2] = 18650.0f;
            l->pos[3] = 1.0f;
            l->dir[3] = 0.0f;
            l->dir[2] = 0.0f;
            l->dir[0] = 0.0f;
            l->dir[1] = 1.0f;
            l->light_param_0 = 0.707f;
            l->light_param_1 = 0.707f;
            l->light_param_2 = 5000.0f;
        }
        break;
    case 8:
        if (ids.v[1] == 1) {
            out->level = 999;
        }
        break;
    case 9:
        for (i = 0; i < 3; i++) {
            if (ids.v[1] == D_003A26A0[i].room) {
                *out = D_003A26A0[i];
                break;
            }
        }
        switch (ids.v[1]) {
        case 0x2A:
            if (EventProgressCheck() < 5 && sh2gfw_Check_JmsSpotOnOff() == 0) {
                out->level = 666;
            }
            break;
        }
        break;
    case 10:
        switch (ids.v[1]) {
        case 0x5:
        case 0x9:
        case 0xD:
        case 0x11:
        case 0x1D:
        case 0x25:
        case 0x31:
        case 0x35:
        case 0x3D:
        case 0x41:
        case 0x69:
        case 0x79:
        case 0x7D:
        case 0x91:
        case 0x9A:
        case 0xAE:
        case 0xC2:
        case 0xD2:
        case 0xDE:
            out->level = 999;
            break;
        case 0x2D:
            l->pos[1] -= 200.0f;
            out->level = 999;
            break;
        case 0x49:
        case 0x71:
        case 0xB2:
        case 0xCA:
        case 0xCE:
        case 0xD6:
            out->range = 8000.0f;
            break;
        case 0x96:
            if (!(D_003FF780->pos.z <= -222800.0f)) {
                out->level = 999;
            }
            out->range = 8000.0f;
            break;
        case 0xBE:
            out->level = 999;
            out->range = 8000.0f;
            break;
        }
        break;
    case 11:
        for (i = 0; i < 6; i++) {
            if (ids.v[1] == D_003A26C0[i].room) {
                *out = D_003A26C0[i];
                break;
            }
        }
        if (ids.v[1] == 0x15) {
            shadowSetMode1();
        } else if (ids.v[1] == 0x91) {
            vwGetViewPosition(&v);
            if (v.v[1] < -2000.0f) {
                out->level = 666;
            }
        }
        break;
    case 12:
        for (i = 0; i < 10; i++) {
            if (ids.v[1] == D_003A26F0[i].room) {
                *out = D_003A26F0[i];
                break;
            }
        }
        if (ids.v[1] == 0x11) {
            m = D_003FF780;
            if (!(m->pos.x <= -64500.0f) && m->pos.x < -59800.0f && m->pos.z < -63500.0f &&
                !(m->pos.z <= -64600.0f) && m->rot.y < 0.0f) {
                out->level = 666;
            }
        } else if (ids.v[1] == 0x19) {
            if (sh2gfw_Check_JmsSpotOnOff() == 0) {
                out->level = 0;
                l->pos[0] = -20000.0f;
                l->pos[1] = -2000.0f;
                l->pos[2] = 25500.0f;
                l->pos[3] = 1.0f;
                l->dir[0] = 0.0f;
                l->dir[1] = 1.0f;
                l->dir[2] = 0.0f;
                l->dir[3] = 0.0f;
            }
        }
        break;
    case 13:
        for (i = 0; i < 1; i++) {
            if (ids.v[1] == D_003A2740[i].room) {
                *out = D_003A2740[i];
                break;
            }
        }
        break;
#ifndef VERSION_2001
    case 14:
    case 15:
        break;
    case 16:
        if (ids.v[1] == 0x45) {
            if ((D_01137808 >> 6) & 1) {
                out->level = 999;
            } else {
                out->level = 666;
            }
        }
        break;
#endif
    }
}
