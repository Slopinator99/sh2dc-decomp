/* CFLAGS: -O2,p */
/* sh2shd_renew_shadow_man: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

typedef struct {
    s8 p0[0x20];
    f32 x20[4];
} Chara;
/* a light that throws the shadow of one character */
typedef struct {
    Chara *chara;
    u16 id;
    s16 no;
    s8 p8[4];
    s16 kind;
    s8 pE[2];
    f32 pos[4];
    f32 dir[4];
    f32 x30;
    s8 p34[4];
    f32 x38;
} CharMan;
/* a light that throws the shadow of the map */
typedef struct {
    s8 p0[6];
    s16 kind;
    s8 p8[8];
    f32 pos[4];
    f32 dir[4];
    f32 x30;
    s8 p34[0x10];
    f32 (*mtx)[4];
} MapMan;

extern f32 D_01136600[4];
extern s16 D_01136610;
extern s16 D_01136618;
extern s8 D_01136660[];
extern V2001S(s16, s16, s8) D_011367E2;
extern s16 D_011367E4;
extern s16 D_011367E6;
extern s16 D_011367E8;
extern s16 D_011367EA;
extern s16 D_011367EC;
extern s16 D_011367EE;
extern s16 D_011367F0;
extern CharMan *D_011367FC[16];
extern MapMan *D_0113683C[4];
extern s8 D_011369D0[];
extern s8 D_01136BF0[];
extern s8 D_01136E10[];
extern s8 D_01137030[];
extern s8 shadow_micro_frame_point[];
extern s8 D_01137470[];
s32 DramaDemoNumber(void);
s32 check_self_para(u16);
void drawSetTestReg(s32, s32);
f32 shadowCalcViewAngle(f32 *, f32 *, f32 *, f32 *);
s32 shadowIsInSpotLight(CharMan *);
void shadowGetParamByLight(SHADOW_ENV *, MapMan *);
void shadowGetParamByStage(SHADOW_ENV *, CharMan *, s32, s32);
void shadowGetParamRoomA(SHADOW_ENV *, MapMan *, s32);
void shadowGetParamRoomB(SHADOW_ENV *, CharMan *, s32);
f32 sqrtf(f32);
void sceVu0DropShadowMatrix(f32 (*)[4], f32 *, f32, f32, f32, s32);
void get_map_id(s32 *, s32 *);
f32 get_spot_camera_angle(f32 *, f32 *, f32 *, f32 *);
void sh2shd_calc_light_position_for_self(f32 *, u16, s16, s8 *, f32 *, f32);
void sh2shd_calc_light_position_for_self_spot(f32 *, u16, s16, s8 *, f32 *, f32);
void sh2shd_make_stencil_drop_shadow_plane(f32 *, f32 *, f32 *);
void sh2shd_renew_char_man(CharMan *, f32 *, f32, SHADOW_ENV *);
void sh2shd_renew_char_man_for_spot(CharMan *, f32 *, f32, SHADOW_ENV *);
void sh2shd_renew_char_man_parallel(CharMan *, f32 *);
void sh2shd_renew_outdoor_man(MapMan *, f32 *, SHADOW_ENV *);
void sh2shd_renew_outdoor_man_for_parallel(MapMan *, f32 *, SHADOW_ENV *);
void shCharacterGetGroundInfoForShadow(f32 *, f32 *, f32 *, u16, u16);
void shCharacterGetPartsMatrixForShadow(f32 (*)[4], u16, u16, s32);
void shadow_set_micro_params(void *, void *, f32 (*)[4], s32);
void vwGetViewPosition(f32 *);

/* renews all shadow lights of a frame */
void sh2shd_renew_shadow_man(void *view, s32 stage, s32 area) {
    f32 mtx[4][4] __attribute__((aligned(16)));
    VuVec to;
    VuVec eye;
    VuVec ground;
    VuVec normal;
    VuVec diff;
    VuVec target;
    VuVec ground2;
    VuVec normal2;
    VuVec plane;
    VuVec light;
    VuVec below;
    VuVec sun;
    VuVec dir;
    f32 parts[4][4] __attribute__((aligned(16)));
    VuVec dir2;
    s32 unused[2];
    SHADOW_ENV env;
    f32 height;
    f32 height2;
    s32 coord;
    s32 map;
    s32 i;
    s32 demo;
    s32 flag;
    s32 n;
    s32 n2;
    s32 n3;
    f32 angle;
    f32 len;
    f32 d;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
    f32 x;
    f32 y;
    f32 z;
#endif

    demo = DramaDemoNumber();
    vwGetViewPosition(eye);
    if (D_011367E4 > 0) {
        shadow_set_micro_params(shadow_micro_frame_point, view, mtx, 0);
        if (D_011367F0 > 0) {
            for (i = 0; i < 16; i++) {
                if (D_011367FC[i] != 0 && (D_011367FC[i]->kind == 0 || D_011367FC[i]->kind == 6 || D_011367FC[i]->kind == 7 || D_011367FC[i]->kind == 8)) {
                    angle = get_spot_camera_angle(eye, D_011367FC[i]->pos, D_011367FC[i]->dir, &D_011367FC[i]->x30);
                    shadowCalcViewAngle(eye, D_011367FC[i]->pos, D_011367FC[i]->dir, &D_011367FC[i]->x30);
                    vuSub(to, D_011367FC[i]->pos, eye);
                    to[3] = vuLength(to);
                    if (D_011367FC[i]->id != 0x203) {
                        flag = shadowIsInSpotLight(D_011367FC[i]);
                        if (D_01136610 == 1) {
                            D_011367FC[i]->pos[1] -= 400.0f;
                        } else if (flag == 1 && (demo == 0 || demo == 0x27) && angle > 0.0f) {
                            D_011367FC[i]->pos[1] = D_011367FC[i]->pos[1] - 400.0f * angle;
                        }
                    }
                    if (demo == 0) {
                        shadowGetParamByStage(&env, D_011367FC[i], stage, area);
                        if (flag == 1) {
                            if (env.leng > 1.5f * to[3]) {
                                env.leng = 1.5f * to[3];
                            }
                        }
                    } else {
                        shadowGetParamRoomB(&env, D_011367FC[i], demo);
                    }
                    if (D_011367FC[i]->kind >= 6 && D_011367FC[i]->kind < 9) {
                        shCharacterGetGroundInfoForShadow(ground, normal, &height, D_011367FC[i]->id, D_011367FC[i]->no);
                        if (D_011367FC[i]->id >= 0x100 && D_011367FC[i]->id < 0x104) {
                            sh2shd_calc_light_position_for_self_spot(D_011367FC[i]->pos, D_011367FC[i]->id, D_011367FC[i]->no, D_01136660, ground, height);
                            vuCopy(D_01136600, D_011367FC[i]->pos);
                        } else if (D_011367FC[i]->id >= 0x800 && D_011367FC[i]->id < V2001(0x80B, 0x809)) {
                            vuCopy(D_011367FC[i]->pos, D_01136600);
                        }
                        env.clip_kind = 999;
                        env.leng = 6000.0f;
                    }
                    if (D_01136618 == 0x807 || D_01136618 == 0x805 || D_01136618 == 0x806 || D_01136618 == 0x808) {
                        if ((D_011367FC[i]->id >= 0x200 && D_011367FC[i]->id < 0x300) || (D_011367FC[i]->id >= 0x104 && D_011367FC[i]->id < 0x10A)) {
                            D_011367FC[i]->x30 = 0.5f;
                        }
                    }
                    /* len is never set here */
                    sh2shd_renew_char_man_for_spot(D_011367FC[i], D_011367FC[i]->pos, len, &env);
                }
            }
        }
    }
    if (D_011367E6 > 0) {
        n = 0;
        for (i = 0; i < 4; i++) {
            if (D_0113683C[i] != 0) {
                n++;
                if (get_spot_camera_angle(eye, D_0113683C[i]->pos, D_0113683C[i]->dir, &D_0113683C[i]->x30) > 0.0f) {
                    flag = 1;
                } else {
                    flag = 0;
                }
                if (demo == 0) {
                    shadowGetParamByLight(&env, D_0113683C[i]);
                } else {
                    shadowGetParamRoomA(&env, D_0113683C[i], demo);
                }
                shadow_set_micro_params(D_01137470, view, mtx, flag);
                if (D_01136618 == 0x807 || D_01136618 == 0x805 || D_01136618 == 0x806 || D_01136618 == 0x808) {
                    D_0113683C[i]->x30 = 0.5f;
                }
                if (D_0113683C[i]->kind == 0) {
                    sh2shd_renew_outdoor_man(D_0113683C[i], D_0113683C[i]->pos, &env);
                }
            }
        }
    }
    if (D_011367EE > 0) {
        shadow_set_micro_params(D_011369D0, view, mtx, 0);
        if (D_011367F0 > 0) {
            for (i = 0; i < 16; i++) {
                if (D_011367FC[i] != 0 && D_011367FC[i]->kind == 5) {
                    if (demo != 0) {
                        shadowGetParamRoomB(&env, D_011367FC[i], demo);
                    } else {
                        env.clip_kind = 999;
                        shadowGetParamByStage(&env, D_011367FC[i], stage, area);
                        env.leng = D_011367FC[i]->x38;
                        target[0] = D_011367FC[i]->chara->x20[0];
                        target[1] = D_011367FC[i]->chara->x20[1];
                        target[2] = D_011367FC[i]->chara->x20[2];
                        target[3] = 1.0f;
                        vuSub(diff, target, D_011367FC[i]->pos);
                        d = vuInnerProduct(diff, diff);
                        d = 0.3f * sqrtf(d);
#ifndef VERSION_2001
                        if ((stage != 9 || area != 0x1E) && stage != 0x10) {
#else
                        if (stage != 9 || area != 0x1E) {
#endif
                            D_011367FC[i]->pos[1] -= d;
                        }
                        env.leng *= 1.2f;
                    }
                    sh2shd_renew_char_man(D_011367FC[i], D_011367FC[i]->pos, env.leng, &env);
                }
            }
        }
    }
    if (D_011367E8 > 0) {
        for (i = 0; i < 16; i++) {
            if (D_011367FC[i] != 0 && D_011367FC[i]->id >= 0x100 && D_011367FC[i]->id < 0x104 && check_self_para(D_011367FC[i]->kind) != 0) {
                shCharacterGetGroundInfoForShadow(ground2, normal2, &height2, D_011367FC[i]->id, D_011367FC[i]->no);
                ground2[1] = 100.0f + height2;
                normal2[0] = 0.0f;
                normal2[1] = -1.0f;
                normal2[2] = 0.0f;
                sh2shd_make_stencil_drop_shadow_plane(plane, ground2, normal2);
                if (D_011367FC[i]->id >= 0x100 && D_011367FC[i]->id < 0x104) {
                    sh2shd_calc_light_position_for_self(light, D_011367FC[i]->id, D_011367FC[i]->no, D_01136660, ground2, height2);
                    vuCopy(D_01136600, light);
                } else if (D_011367FC[i]->id >= 0x800 && D_011367FC[i]->id < V2001(0x80B, 0x809)) {
                    vuCopy(light, D_01136600);
                }
                vuCopy(below, light);
                if (below[1] > 0.0f) {
                    below[1] *= -1.0f;
                }
                sceVu0DropShadowMatrix(mtx, below, plane[0], plane[1], plane[2], 0);
                shadow_set_micro_params(D_01136BF0, view, mtx, 0);
                vuAdd(light, light, ground2);
                sh2shd_renew_char_man_parallel(D_011367FC[i], light);
                break;
            }
        }
        for (i = 0; i < 16; i++) {
            if (D_011367FC[i] != 0 && D_011367FC[i]->id >= 0x800 && D_011367FC[i]->id < V2001(0x80B, 0x809)) {
                if (D_011367FC[i]->kind == 1 || D_011367FC[i]->kind == 3) {
                    sh2shd_renew_char_man_parallel(D_011367FC[i], light);
                }
                break;
            }
        }
    }
    if (D_011367EA > 0) {
        n2 = 0;
        for (i = 0; i < 16; i++) {
            if (D_011367FC[i] != 0) {
                if (n2 == 0) {
                    get_map_id(&coord, &map);
                    n2++;
                    vuCopy(dir, D_011367FC[i]->dir);
                    vuScale(dir, dir, -1.0f);
                    if (demo == 0x51) {
#ifdef VERSION_2001
                        /* same values, other order */
                        x = z = 0.0f;
                        y = 0.1f;
                        sceVu0DropShadowMatrix(mtx, dir, x, y, z, 0);
#else
                        sceVu0DropShadowMatrix(mtx, dir, 0.0f, 0.1f, 0.0f, 0);
#endif
                    } else {
                        sceVu0DropShadowMatrix(mtx, dir, 0.0f, 100.0f, 0.0f, 0);
                    }
                    shCharacterGetPartsMatrixForShadow(parts, D_011367FC[i]->id, D_011367FC[i]->no, 0);
                    vuScale(sun, dir, 10000.0f);
                    vuAdd(sun, sun, parts[3]);
                    shadow_set_micro_params(D_01136E10, view, mtx, 0);
                }
                vuCopy(D_011367FC[i]->pos, sun);
                if (D_011367FC[i]->kind == 4) {
                    sh2shd_renew_char_man_parallel(D_011367FC[i], D_011367FC[i]->pos);
                }
            }
        }
    }
    if (D_011367EC > 0) {
        n3 = 0;
        for (i = 0; i < 4; i++) {
            if (D_0113683C[i] != 0 && D_0113683C[i]->kind == 4) {
                if (n3 == 0) {
                    n3++;
                    vuCopy(dir2, D_0113683C[i]->dir);
                    vuScale(dir2, dir2, -1.0f);
                    vuScale(D_0113683C[i]->pos, dir2, 10000.0f);
                    vuAdd(D_0113683C[i]->pos, D_0113683C[i]->pos, D_0113683C[i]->mtx[3]);
#ifdef VERSION_SAIGO
                    /* same values, other order */
                    z = x = 0.0f;
                    y = 0.01f;
                    sceVu0DropShadowMatrix(mtx, dir2, x, y, z, 0);
#else
                    sceVu0DropShadowMatrix(mtx, dir2, 0.0f, 0.01f, 0.0f, 0);
#endif
                    shadow_set_micro_params(D_01137030, view, mtx, 0);
                }
                shadowGetParamByLight(&env, D_0113683C[i]);
                if (D_0113683C[i]->kind == 4) {
                    sh2shd_renew_outdoor_man_for_parallel(D_0113683C[i], D_0113683C[i]->pos, &env);
                }
            }
        }
    }
    if (D_011367E2 == 1) {
        drawSetTestReg(0, 0);
    } else if (D_011367E2 == 2) {
        drawSetTestReg(1, 0);
    }
}
