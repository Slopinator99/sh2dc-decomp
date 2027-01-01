/* Data of src/sound/sh_sound.c. */
#include "version.h"
#include "file_entry.h"
typedef float f32; typedef int s32;

extern FileEntry F_data_sound_s_force_apart_e1f_sfc;
extern FileEntry F_data_sound_s_force_apart_e2f_sfc;
extern FileEntry F_data_sound_s_force_apart_e3f_sfc;
extern FileEntry F_data_sound_s_force_apart_stair_sfc;
extern FileEntry F_data_sound_s_force_apart_w1f_sfc;
extern FileEntry F_data_sound_s_force_apart_w2f_sfc;
extern FileEntry F_data_sound_s_force_delusion_2_sfc;
extern FileEntry F_data_sound_s_force_delusion_3_sfc;
extern FileEntry F_data_sound_s_force_eddie_boss_sfc;
extern FileEntry F_data_sound_s_force_forest_sfc;
extern FileEntry F_data_sound_s_force_hospital_1f_b_sfc;
extern FileEntry F_data_sound_s_force_hospital_1f_f_sfc;
extern FileEntry F_data_sound_s_force_hospital_2f_b_sfc;
extern FileEntry F_data_sound_s_force_hospital_2f_f_sfc;
extern FileEntry F_data_sound_s_force_hospital_3f_b_sfc;
extern FileEntry F_data_sound_s_force_hospital_3f_f_sfc;
extern FileEntry F_data_sound_s_force_hospital_bf_b_sfc;
extern FileEntry F_data_sound_s_force_hospital_pass_sfc;
extern FileEntry F_data_sound_s_force_hospital_rf_f_sfc;
extern FileEntry F_data_sound_s_force_hotel_1f_b_sfc;
extern FileEntry F_data_sound_s_force_hotel_1f_f_sfc;
extern FileEntry F_data_sound_s_force_hotel_2f_b_sfc;
extern FileEntry F_data_sound_s_force_hotel_2f_f_sfc;
extern FileEntry F_data_sound_s_force_hotel_3f_f_sfc;
extern FileEntry F_data_sound_s_force_hotel_bf_b_sfc;
extern FileEntry F_data_sound_s_force_hotel_bf_f_sfc;
extern FileEntry F_data_sound_s_force_iketani_sfc;
extern FileEntry F_data_sound_s_force_labyrinth_e_sfc;
extern FileEntry F_data_sound_s_force_labyrinth_n_sfc;
extern FileEntry F_data_sound_s_force_labyrinth_w_sfc;
extern FileEntry F_data_sound_s_force_mansion_sfc;
extern FileEntry F_data_sound_s_force_prison_sfc;
extern FileEntry F_data_sound_s_force_town_east_a_sfc;
extern FileEntry F_data_sound_s_force_town_east_b_sfc;
extern FileEntry F_data_sound_s_force_town_west_a_sfc;
extern FileEntry F_data_sound_s_force_town_west_b_sfc;

FileEntry *D_002E1BC0[40] = {
    0, &F_data_sound_s_force_forest_sfc, &F_data_sound_s_force_town_east_a_sfc, &F_data_sound_s_force_town_east_b_sfc,
    &F_data_sound_s_force_town_west_a_sfc, &F_data_sound_s_force_town_west_b_sfc, &F_data_sound_s_force_apart_e1f_sfc,
    &F_data_sound_s_force_apart_e2f_sfc, &F_data_sound_s_force_apart_e3f_sfc, &F_data_sound_s_force_apart_w1f_sfc,
    &F_data_sound_s_force_apart_w2f_sfc, &F_data_sound_s_force_apart_stair_sfc,
    &F_data_sound_s_force_hospital_1f_f_sfc, &F_data_sound_s_force_hospital_2f_f_sfc,
    &F_data_sound_s_force_hospital_3f_f_sfc, &F_data_sound_s_force_hospital_rf_f_sfc,
    &F_data_sound_s_force_iketani_sfc, &F_data_sound_s_force_hospital_1f_b_sfc,
    &F_data_sound_s_force_hospital_2f_b_sfc, &F_data_sound_s_force_hospital_3f_b_sfc,
    &F_data_sound_s_force_hospital_bf_b_sfc, &F_data_sound_s_force_hospital_pass_sfc,
    &F_data_sound_s_force_delusion_2_sfc, &F_data_sound_s_force_delusion_3_sfc, &F_data_sound_s_force_prison_sfc,
    &F_data_sound_s_force_labyrinth_w_sfc, &F_data_sound_s_force_labyrinth_e_sfc,
    &F_data_sound_s_force_labyrinth_n_sfc, &F_data_sound_s_force_eddie_boss_sfc, &F_data_sound_s_force_hotel_bf_f_sfc,
    &F_data_sound_s_force_hotel_1f_f_sfc, &F_data_sound_s_force_hotel_2f_f_sfc, &F_data_sound_s_force_hotel_3f_f_sfc,
    &F_data_sound_s_force_hotel_bf_b_sfc, &F_data_sound_s_force_hotel_1f_b_sfc, &F_data_sound_s_force_hotel_2f_b_sfc,
    0, V2001(&F_data_sound_s_force_mansion_sfc, 0), 0, 0,
};

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
V4 D_002E1C60 = { -100000.0f, -500.0f, -60500.0f, 0.0f };
int D_002E1F10[1] = { 12009 };
s32 D_002E1F14[1] = { V2001(40245, 40237) };
