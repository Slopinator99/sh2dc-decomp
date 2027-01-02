/* CFLAGS: -O2,p */
/* vcPreSetDataInVC_WORK (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"
#include "stage_data.h"

#define NULL ((void *)0)
int PlayerSearchVIewButtonCheck();
float shAtan2(float, float);
void vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK();
void vcSetNearestEnemyDataInVC_WORK();
void vcSetNearestItemDataInVC_WORK();
void vcSetNearRoadAryByCharaPos(_VC_WORK* w_p, _VC_ROAD_DATA** road_ary_list, float half_w, int near_enemy_f);
int BgIsOut();
float shGetDT(void);
extern int D_010F6DD0;
extern unsigned short D_010F6DD8;
extern int D_010F6DDC;
extern Stage_Data* stage;
extern f32 D_010F6E14;
extern f32 D_010F6E18;
extern f32 D_010F6F84;
extern f32 D_010F6C10;
extern f32 D_010F6C14;
extern f32 D_010F6C18;

void vcPreSetDataInVC_WORK(_VC_WORK *w_p, _VC_ROAD_DATA **vc_road_ary_list) {
    if (shGetDT() != 0.0f) {
        if (D_010F6DD8 & 0x200) {
            D_010F6DD8 |= 0x400;
        } else {
            D_010F6DD8 &= 0xFBFF;
        }
        if (PlayerSearchVIewButtonCheck() != 0) {
            D_010F6DD8 |= 0x200;
        } else {
            D_010F6DD8 &= 0xFDFF;
        }
    }
    D_010F6E18 = shAtan2(D_010F6C10, D_010F6C14) / 2.0f;
    D_010F6E14 = shAtan2(D_010F6C10, D_010F6C18) / 2.0f;
    if (D_010F6DDC != 0) {
        vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(&D_010F6DD0, 0);
    }
    vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(&D_010F6DD0, 2);
    vcSetNearestEnemyDataInVC_WORK(w_p);
    if (w_p->nearest_enemy_p == NULL) {
        vcSetNearestItemDataInVC_WORK(w_p);
    }
    vcSetNearRoadAryByCharaPos(w_p, vc_road_ary_list, 10000.0f, w_p->nearest_enemy_p != NULL);
    if ((BgIsOut(0) != 0) || (stage->glb_crd == 5)) {
        w_p->ideal_cam_pos_h = -437.5f + D_010F6F84;
    } else {
        w_p->ideal_cam_pos_h = -187.5f + D_010F6F84;
    }
}
