/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 speed, start, end; u8 uA; } Ai;
typedef struct Sc { u16 x0, x2; s32 status; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rx, roty; s8 p38[0x6C]; f32 eye_y; s8 pA8[0x68]; f32 battle_pos[4], battle_vec[4]; u16 battle_id, battle_kind; s8 p134[4]; f32 battle_damage, battle_shock; s32 battle_atk_result; s8 p144[0x1C]; struct Sc *battle_target; s8 p164[0xCC]; f32 anime2_rot_neck_x, anime2_rot_neck_y; s8 p238[0x18]; f32 anime2_rot_body_neck_x, anime2_rot_body_neck_y; s8 p258[0x60]; Ai *anime_anim_b; } Sc;
extern u8 D_003FF7F0, D_003FFCAC; extern s8 D_003FFCB6; extern Sc *D_003FFC64, *D_003FFC68; extern f32 D_003FFC30, D_003FFC34, D_003FFBF0; extern volatile f32 D_003FFBEC;
s32 PlayerSearchVIewButtonCheck(void); f32 shAtan2(f32, f32); void close_to_angle_target(f32 *, f32, f32, f32, f32);
#define PI 3.1415927f
#define WRAP(a) ((a) > PI ? (a) - 2.0f * PI : (a) < -PI ? 2.0f * PI + (a) : (a))
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void get_pos(register f32 *d, register void *s) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
#endif
static inline f32 lenxz(register f32 *a) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 f8, 8(a)
        mula.s r, r
        madd.s r, f8, f8
        sqrt.s r, r
        V2001A(, nop; nop)
        .set reorder
    }
    return r;
}
static inline f32 m8(f32 x) {
    return 0.8f * x;
}
void PlayerCheckNeckAngle(Sc *p) {
    s32 on;
    f32 pos[4];
    f32 tmp[4];

    switch (D_003FF7F0) {
    case 1: case 2: case 0x18: case 0x19: case 0x1D: case 0x15:
        on = 0;
        break;
    case 0x1F:
        switch (p->anime_anim_b->name) {
        case 0x4E23: case 0x4E22:
            on = 0;
            break;
        default:
            on = 1;
            break;
        }
        break;
    default:
        on = 1;
        break;
    }
    if (on) {
        if (PlayerSearchVIewButtonCheck() == 0) {
            if (D_003FFC68 != 0 V2001S(, && D_003FFCAC != 4, )) {
#ifdef VERSION_2001
                if (D_003FFC64 != 0) {
                    get_pos(pos, D_003FFC64);
                    pos[1] = D_003FFC64->eye_y;
                } else {
#else
                if (D_003FFC64 != 0) {
                    if (D_003FFCAC != 4) {
                        V2001A(cpv(pos, D_003FFC64->pos), get_pos(pos, D_003FFC64));
                        pos[1] = D_003FFC64->eye_y;
                    } else {
                        on = 0;
                        goto end;
                    }
                } else {
#endif
                    if (D_003FFCB6 == -1) {
                        V2001A(cpv(pos, D_003FFC68->pos), get_pos(pos, D_003FFC68));
                        pos[1] = D_003FFC68->eye_y;
                    } else {
                        on = 0;
                        goto end;
                    }
                }
                tmp[0] = pos[0] - p->pos[0];
                tmp[1] = pos[1] - p->eye_y;
                tmp[2] = pos[2] - p->pos[2];
                D_003FFC34 = shAtan2(tmp[2], tmp[0]) - p->roty;
                D_003FFC30 = -shAtan2(lenxz(tmp), tmp[1]);
                D_003FFC30 = WRAP(D_003FFC30);
                D_003FFC34 = WRAP(D_003FFC34);
            } else {
                on = 0;
            }
        } else {
            switch (D_003FF7F0) {
            case 0x1A: case 0x1C:
                on = 0;
                break;
            default:
                D_003FFC34 = 0.8f * D_003FFBEC;
                if (0.8f * D_003FFBEC < 0.0f) {
                    D_003FFC30 = -0.5f * D_003FFBF0;
                } else {
                    D_003FFC30 = -0.4f * D_003FFBF0;
                }
                break;
            }
        }
    }
end:
    if (on == 0) {
        D_003FFC34 = 0.0f;
        D_003FFC30 = 0.0f;
    }
#ifndef VERSION_2001
    close_to_angle_target(&p->anime2_rot_neck_x, D_003FFC30, -0.4f, 0.5f, 20.0f);
#elif defined(VERSION_PAL)
    {
        f32 b = 0.5f;
        f32 a = -0.4f;
        f32 c = 20.0f;
        close_to_angle_target(&p->anime2_rot_neck_x, D_003FFC30, a, b, c);
    }
#else
    {
        f32 b = 0.5f;
        f32 c = 20.0f;
        f32 a = -0.4f;
        close_to_angle_target(&p->anime2_rot_neck_x, D_003FFC30, a, b, c);
    }
#endif
#ifndef VERSION_2001
    close_to_angle_target(&p->anime2_rot_neck_y, D_003FFC34, -0.8f, 0.8f, 20.0f);
#elif defined(VERSION_PAL)
    {
        f32 a = -0.8f;
        f32 b = 0.8f;
        f32 c = 20.0f;
        close_to_angle_target(&p->anime2_rot_neck_y, D_003FFC34, a, b, c);
    }
#else
    {
        f32 a = -0.8f;
        f32 b = 0.8f;
        f32 c = 20.0f;
        close_to_angle_target(&p->anime2_rot_neck_y, D_003FFC34, a, b, c);
    }
#endif
    p->anime2_rot_body_neck_x = 0.2f * p->anime2_rot_neck_x;
    p->anime2_rot_body_neck_y = 0.2f * p->anime2_rot_neck_y;
}
