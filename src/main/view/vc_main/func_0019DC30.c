/* CFLAGS: -O2,p */
/* vcPreSetDataInVC_WORK (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"
#include "stage_data.h"

#define NULL ((void *)0)
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
typedef union _anon_hh_class_wrapper_3 _anon_hh_class_wrapper_3;
typedef Stage_Draw Stage_Draw;
union _anon_bg_chara_1
{
	_CL_VHIT_WALL wall;
	_CL_VHIT_CHARA chara;
};
struct _anon_bg_chara_5
{
	float d[4][4];
};
struct _anon_bg_chara_2
{
	float x;
	float y;
	float z;
	float w;
};
struct _anon_anime_1
{
	float x;
	float y;
	float z;
	float w;
};
typedef unsigned short _VC_FLAGS;
union _anon_hh_class_wrapper_3
{
	unsigned char data[16];
	_VC_CHASE_CAM_PARAM chs;
	_VC_SETTLE_CAM_PARAM stl;
	_VC_FIX_ANG_CAM_PARAM fix;
	_VC_LOCUS_CIRCLE_CAM_PARAM cir;
};
struct _anon_anime_0
{
	float d[4][4];
};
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
