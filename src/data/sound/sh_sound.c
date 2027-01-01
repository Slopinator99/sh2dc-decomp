/* Data of src/sound/sh_sound.c. */
#include "version.h"
#include "each.h"
#include "file_entry.h"
typedef float f32; typedef int s32; typedef long long s64; typedef unsigned char u8;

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
extern FileEntry F_data_sound_snd_data_apart_e1f_sdb;
extern FileEntry F_data_sound_snd_data_apart_e2f_sdb;
extern FileEntry F_data_sound_snd_data_apart_e3fe_sdb;
extern FileEntry F_data_sound_snd_data_apart_e3fw_sdb;
extern FileEntry F_data_sound_snd_data_apart_out_sdb;
extern FileEntry F_data_sound_snd_data_apart_stair_sdb;
extern FileEntry F_data_sound_snd_data_apart_w1f_sdb;
extern FileEntry F_data_sound_snd_data_apart_w2f_sdb;
extern FileEntry F_data_sound_snd_data_bowling_sdb;
extern FileEntry F_data_sound_snd_data_delusion_2_sdb;
extern FileEntry F_data_sound_snd_data_delusion_3_sdb;
extern FileEntry F_data_sound_snd_data_eddie_boss_sdb;
extern FileEntry F_data_sound_snd_data_end_dog_sdb;
extern FileEntry F_data_sound_snd_data_end_maria_sdb;
extern FileEntry F_data_sound_snd_data_end_rebirth_sdb;
extern FileEntry F_data_sound_snd_data_end_recovery_sdb;
extern FileEntry F_data_sound_snd_data_end_suicide_sdb;
extern FileEntry F_data_sound_snd_data_forest_sdb;
extern FileEntry F_data_sound_snd_data_heaven_night_sdb;
extern FileEntry F_data_sound_snd_data_hospital_1f_f_sdb;
extern FileEntry F_data_sound_snd_data_hospital_1fe_b_sdb;
extern FileEntry F_data_sound_snd_data_hospital_1fw_b_sdb;
extern FileEntry F_data_sound_snd_data_hospital_2f_b_sdb;
extern FileEntry F_data_sound_snd_data_hospital_2f_f_sdb;
extern FileEntry F_data_sound_snd_data_hospital_3f_b_sdb;
extern FileEntry F_data_sound_snd_data_hospital_3f_f_sdb;
extern FileEntry F_data_sound_snd_data_hospital_bf_b_sdb;
extern FileEntry F_data_sound_snd_data_hospital_pass_sdb;
extern FileEntry F_data_sound_snd_data_hospital_rf_f_sdb;
extern FileEntry F_data_sound_snd_data_hotel_1f_b_sdb;
extern FileEntry F_data_sound_snd_data_hotel_1f_f_sdb;
extern FileEntry F_data_sound_snd_data_hotel_2f_b_sdb;
extern FileEntry F_data_sound_snd_data_hotel_2f_f_sdb;
extern FileEntry F_data_sound_snd_data_hotel_3f_b_sdb;
extern FileEntry F_data_sound_snd_data_hotel_3f_f_sdb;
extern FileEntry F_data_sound_snd_data_hotel_bf_b_sdb;
extern FileEntry F_data_sound_snd_data_hotel_bf_f_sdb;
extern FileEntry F_data_sound_snd_data_hotel_fire_sdb;
extern FileEntry F_data_sound_snd_data_labyrinth_e_sdb;
extern FileEntry F_data_sound_snd_data_labyrinth_n_sdb;
extern FileEntry F_data_sound_snd_data_labyrinth_w_sdb;
extern FileEntry F_data_sound_snd_data_lake_sdb;
extern FileEntry F_data_sound_snd_data_null_sdb;
extern FileEntry F_data_sound_snd_data_observation_sdb;
extern FileEntry F_data_sound_snd_data_prison_bf_sdb;
extern FileEntry F_data_sound_snd_data_prison_n_sdb;
extern FileEntry F_data_sound_snd_data_prison_s_sdb;
extern FileEntry F_data_sound_snd_data_society_sdb;
extern FileEntry F_data_sound_snd_data_tgs_trial_sdb;
extern FileEntry F_data_sound_snd_data_to_heaven_sdb;
extern FileEntry F_data_sound_snd_data_toilet_sdb;
extern FileEntry F_data_sound_snd_data_town_east_sdb;
extern FileEntry F_data_sound_snd_data_town_west_sdb;
extern FileEntry F_data_sound_snd_data_x_heaven_sdb;
extern FileEntry F_data_sound_snd_data_x_mansion_1f_sdb;
extern FileEntry F_data_sound_snd_data_x_mansion_2f_sdb;
extern FileEntry F_data_sound_snd_data_x_mansion_bf_sdb;
extern FileEntry F_data_sound_snd_data_x_town_sdb;
extern u8 D_003D2A28[];
extern u8 D_003D2A80[];

typedef struct { s64 offset; s64 size; int rate; int pad[3]; } SoundEntry;
SoundEntry D_002DF888[] = {
    { 0, 0x2467A, 22050, { 0, 0, 0 } },
    { 0x24680, 15988, 22050, { 0, 0, 0 } },
    { 0x28500, 56406, 15682, { 0, 0, 0 } },
    { 0x36160, 44742, 22050, { 0, 0, 0 } },
    { 0x41030, 49712, 22050, { 0, 0, 0 } },
    { 0x4D260, 0x12448, 22050, { 0, 0, 0 } },
    { 0x5F6B0, 0x18DC6, 22050, { 0, 0, 0 } },
    { 0, 0x1E0C0, 44100, { 0, 0, 0 } },
    { 0x1E0C0, 0x11D78, 44100, { 0, 0, 0 } },
    { 0x2FE40, 49606, 25682, { 0, 0, 0 } },
    { 0x3C010, 25340, 22050, { 0, 0, 0 } },
    { 0x42310, 15988, 22050, { 0, 0, 0 } },
    { 0x46190, 56406, 15682, { 0, 0, 0 } },
    { 0x53DF0, 44742, 22050, { 0, 0, 0 } },
    { 0x5ECC0, 49712, 22050, { 0, 0, 0 } },
    { 0x6AEF0, 0x13748, 22050, { 0, 0, 0 } },
    { 0x7E640, 0x18DC6, 22050, { 0, 0, 0 } },
    { 0, 0x11160, 22050, { 0, 0, 0 } },
    { 0x11160, 25340, 22050, { 0, 0, 0 } },
    { 0x17460, 15988, 22050, { 0, 0, 0 } },
    { 0x1B2E0, 56406, 15682, { 0, 0, 0 } },
    { 0x28F40, 44742, 22050, { 0, 0, 0 } },
    { 0x33E10, 49712, 22050, { 0, 0, 0 } },
    { 0x40040, 0x15748, 22050, { 0, 0, 0 } },
    { 0x55790, 0x18DC6, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 15988, 22050, { 0, 0, 0 } },
    { 41344, 56406, 15682, { 0, 0, 0 } },
    { 0x17DE0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x2A110, 42608, 25682, { 0, 0, 0 } },
    { 0x34780, 65142, 25682, { 0, 0, 0 } },
    { 0x44600, 47658, 25682, { 0, 0, 0 } },
    { 0x50030, 60138, 22050, { 0, 0, 0 } },
    { 0x5EB20, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 44742, 22050, { 0, 0, 0 } },
    { 0x111D0, 49712, 22050, { 0, 0, 0 } },
    { 0x1D400, 0x12748, 22050, { 0, 0, 0 } },
    { 0x2FB50, 0x18DC6, 22050, { 0, 0, 0 } },
    { 0x48920, 0x12326, 25682, { 0, 0, 0 } },
    { 0x5AC50, 42608, 25682, { 0, 0, 0 } },
    { 0x652C0, 65142, 25682, { 0, 0, 0 } },
    { 0x75140, 47658, 25682, { 0, 0, 0 } },
    { 0x80B70, 60138, 22050, { 0, 0, 0 } },
    { 0, 0x2C94C, 44100, { 0, 0, 0 } },
    { 0x2C950, 25340, 22050, { 0, 0, 0 } },
    { 0x32C50, 15988, 22050, { 0, 0, 0 } },
    { 0x36AD0, 56406, 15682, { 0, 0, 0 } },
    { 0x44730, 0x4EB40, 32000, { 0, 0, 0 } },
    { 0, 15988, 22050, { 0, 0, 0 } },
    { 16000, 56406, 15682, { 0, 0, 0 } },
    { 0x11AE0, 0x1DF00, 22050, { 0, 0, 0 } },
    { 0x2F9E0, 44742, 22050, { 0, 0, 0 } },
    { 0x3A8B0, 49712, 22050, { 0, 0, 0 } },
    { 0x46AE0, 0x13148, 22050, { 0, 0, 0 } },
    { 0x59C30, 0x18DC6, 22050, { 0, 0, 0 } },
    { 0, 0x2694E, 16820, { 0, 0, 0 } },
    { 0x26950, 15988, 22050, { 0, 0, 0 } },
    { 0x2A7D0, 56406, 15682, { 0, 0, 0 } },
    { 0x38430, 0x1DF00, 22050, { 0, 0, 0 } },
    { 0x56330, 44742, 22050, { 0, 0, 0 } },
    { 0x61200, 49712, 22050, { 0, 0, 0 } },
    { 0x6D430, 0x15748, 22050, { 0, 0, 0 } },
    { 0x82B80, 0x18DC6, 22050, { 0, 0, 0 } },
    { 0, 16534, 22050, { 0, 0, 0 } },
    { 0, 0x12E1E, 22050, { 0, 0, 0 } },
    { 0x12E20, 0x1213A, 22050, { 0, 0, 0 } },
    { 0x24F60, 0x10EB4, 22050, { 0, 0, 0 } },
    { 0x35E20, 61970, 22050, { 0, 0, 0 } },
    { 0x45040, 0x2D384, 22050, { 0, 0, 0 } },
    { 0, 0x381DA, 22050, { 0, 0, 0 } },
    { 0x381E0, 0x13800, 22050, { 0, 0, 0 } },
    { 0x4B9E0, 0x2046C, 22050, { 0, 0, 0 } },
    { 0x6BE50, 0x237EA, 22050, { 0, 0, 0 } },
    { 0, 0x109DE, 22050, { 0, 0, 0 } },
    { 0x109E0, 15742, 22050, { 0, 0, 0 } },
    { 0x14760, 38256, 11050, { 0, 0, 0 } },
    { 0x1DCD0, 31950, 18250, { 0, 0, 0 } },
    { 0x259A0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x37CD0, 42608, 25682, { 0, 0, 0 } },
    { 0x42340, 65142, 25682, { 0, 0, 0 } },
    { 0x521C0, 47658, 25682, { 0, 0, 0 } },
    { 0x5DBF0, 60138, 22050, { 0, 0, 0 } },
    { 0x6C6E0, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 15742, 22050, { 0, 0, 0 } },
    { 41088, 38256, 11050, { 0, 0, 0 } },
    { 0x135F0, 31950, 18250, { 0, 0, 0 } },
    { 0x1B2C0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x2D5F0, 42608, 25682, { 0, 0, 0 } },
    { 0x37C60, 65142, 25682, { 0, 0, 0 } },
    { 0x47AE0, 47658, 25682, { 0, 0, 0 } },
    { 0x53510, 60138, 22050, { 0, 0, 0 } },
    { 0x62000, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 15742, 22050, { 0, 0, 0 } },
    { 15744, 38256, 11050, { 0, 0, 0 } },
    { 54000, 31950, 18250, { 0, 0, 0 } },
    { 0x14FC0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x272F0, 42608, 25682, { 0, 0, 0 } },
    { 0x31960, 65142, 25682, { 0, 0, 0 } },
    { 0x417E0, 47658, 25682, { 0, 0, 0 } },
    { 0x4D210, 60138, 22050, { 0, 0, 0 } },
    { 0x5BD00, 0x1925C, 22050, { 0, 0, 0 } },
    { 0x74F60, 16096, 22050, { 0, 0, 0 } },
    { 0x78E40, 56514, 15682, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 15742, 22050, { 0, 0, 0 } },
    { 41088, 38256, 11050, { 0, 0, 0 } },
    { 0x135F0, 31950, 18250, { 0, 0, 0 } },
    { 0x1B2C0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x2D5F0, 42608, 25682, { 0, 0, 0 } },
    { 0x37C60, 65142, 25682, { 0, 0, 0 } },
    { 0x47AE0, 47658, 25682, { 0, 0, 0 } },
    { 0x53510, 60138, 22050, { 0, 0, 0 } },
    { 0x62000, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 0x26F70, 22050, { 0, 0, 0 } },
    { 0x26F70, 15742, 22050, { 0, 0, 0 } },
    { 0x2ACF0, 38256, 11050, { 0, 0, 0 } },
    { 0x34260, 31950, 18250, { 0, 0, 0 } },
    { 0x3BF30, 0x12326, 25682, { 0, 0, 0 } },
    { 0x4E260, 42608, 25682, { 0, 0, 0 } },
    { 0x588D0, 65142, 25682, { 0, 0, 0 } },
    { 0x68750, 47658, 25682, { 0, 0, 0 } },
    { 0x74180, 60138, 22050, { 0, 0, 0 } },
    { 0x82C70, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 15742, 22050, { 0, 0, 0 } },
    { 41088, 38256, 11050, { 0, 0, 0 } },
    { 0x135F0, 31950, 18250, { 0, 0, 0 } },
    { 0x1B2C0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x2D5F0, 42608, 25682, { 0, 0, 0 } },
    { 0x37C60, 65142, 25682, { 0, 0, 0 } },
    { 0x47AE0, 47658, 25682, { 0, 0, 0 } },
    { 0x53510, 60138, 22050, { 0, 0, 0 } },
    { 0x62000, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 0x11BEC, 22050, { 0, 0, 0 } },
    { 0x11BF0, 15742, 22050, { 0, 0, 0 } },
    { 0x15970, 38256, 11050, { 0, 0, 0 } },
    { 0x1EEE0, 31950, 18250, { 0, 0, 0 } },
    { 0x26BB0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x38EE0, 42608, 25682, { 0, 0, 0 } },
    { 0x43550, 65142, 25682, { 0, 0, 0 } },
    { 0x533D0, 47658, 25682, { 0, 0, 0 } },
    { 0x5EE00, 60138, 22050, { 0, 0, 0 } },
    { 0x6D8F0, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x12330, 42608, 25682, { 0, 0, 0 } },
    { 0x1C9A0, 65142, 25682, { 0, 0, 0 } },
    { 0x2C820, 47658, 25682, { 0, 0, 0 } },
    { 0x38250, 60138, 22050, { 0, 0, 0 } },
    { 0x46D40, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 15742, 22050, { 0, 0, 0 } },
    { 41088, 38256, 11050, { 0, 0, 0 } },
    { 0x135F0, 31950, 18250, { 0, 0, 0 } },
    { 0x1B2C0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x2D5F0, 42608, 25682, { 0, 0, 0 } },
    { 0x37C60, 65142, 25682, { 0, 0, 0 } },
    { 0x47AE0, 47658, 25682, { 0, 0, 0 } },
    { 0x53510, 60138, 22050, { 0, 0, 0 } },
    { 0x62000, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 16242, 20000, { 0, 0, 0 } },
    { 16256, 20158, 20000, { 0, 0, 0 } },
    { 36416, 25340, 22050, { 0, 0, 0 } },
    { 61760, 47658, 25682, { 0, 0, 0 } },
    { 0x1AB70, 60138, 22050, { 0, 0, 0 } },
    { 0x29660, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 16096, 22050, { 0, 0, 0 } },
    { 41440, 56514, 15682, { 0, 0, 0 } },
    { 0x17EB0, 35316, 22050, { 0, 0, 0 } },
    { 0x208B0, 0x1304C, 15250, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 35316, 22050, { 0, 0, 0 } },
    { 60672, 0x1304C, 15250, { 0, 0, 0 } },
    { 0, 0x1F1E2, 22050, { 0, 0, 0 } },
    { 0x1F1F0, 25340, 22050, { 0, 0, 0 } },
    { 0x254F0, 35316, 22050, { 0, 0, 0 } },
    { 0x2DEF0, 0x1304C, 15250, { 0, 0, 0 } },
    { 0x40F40, 47658, 25682, { 0, 0, 0 } },
    { 0x4C970, 60138, 22050, { 0, 0, 0 } },
    { 0x5B460, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 0x34020, 22050, { 0, 0, 0 } },
    { 0x34020, 0x23914, 22050, { 0, 0, 0 } },
    { 0, 35794, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 16096, 22050, { 0, 0, 0 } },
    { 41440, 56514, 15682, { 0, 0, 0 } },
    { 0x17EB0, 35316, 22050, { 0, 0, 0 } },
    { 0x208B0, 0x1304C, 15250, { 0, 0, 0 } },
    { 0, 0x14A96, 22050, { 0, 0, 0 } },
    { 0x14AA0, 25340, 22050, { 0, 0, 0 } },
    { 0x1ADA0, 16096, 22050, { 0, 0, 0 } },
    { 0x1EC80, 56514, 15682, { 0, 0, 0 } },
    { 0x2C950, 35316, 22050, { 0, 0, 0 } },
    { 0x35350, 0x1304C, 15250, { 0, 0, 0 } },
    { 0, 51500, 22050, { 0, 0, 0 } },
    { 51504, 0x1B900, 22050, { 0, 0, 0 } },
    { 0x28230, 0x2D384, 22050, { 0, 0, 0 } },
    { 0, 15988, 22050, { 0, 0, 0 } },
    { 16000, 56406, 15682, { 0, 0, 0 } },
    { 0x11AE0, 35316, 22050, { 0, 0, 0 } },
    { 0x1A4E0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x2C810, 42608, 25682, { 0, 0, 0 } },
    { 0x36E80, 65142, 25682, { 0, 0, 0 } },
    { 0x46D00, 47658, 25682, { 0, 0, 0 } },
    { 0x52730, 60138, 22050, { 0, 0, 0 } },
    { 0x61220, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 0x13FB6, 22050, { 0, 0, 0 } },
    { 0x13FC0, 15988, 22050, { 0, 0, 0 } },
    { 0x17E40, 56406, 15682, { 0, 0, 0 } },
    { 0x25AA0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x37DD0, 42608, 25682, { 0, 0, 0 } },
    { 0x42440, 65142, 25682, { 0, 0, 0 } },
    { 0x522C0, 47658, 25682, { 0, 0, 0 } },
    { 0x5DCF0, 60138, 22050, { 0, 0, 0 } },
    { 0x6C7E0, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 16242, 20000, { 0, 0, 0 } },
    { 16256, 20158, 20000, { 0, 0, 0 } },
    { 36416, 15988, 22050, { 0, 0, 0 } },
    { 52416, 56406, 15682, { 0, 0, 0 } },
    { 0x1A920, 44742, 22050, { 0, 0, 0 } },
    { 0x257F0, 49712, 22050, { 0, 0, 0 } },
    { 0x31A20, 0x12E48, 22050, { 0, 0, 0 } },
    { 0x44870, 0x18DC6, 22050, { 0, 0, 0 } },
#ifndef VERSION_2001
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 33792, 22050, { 0, 0, 0 } },
    { 59136, 15988, 22050, { 0, 0, 0 } },
    { 0x12580, 56406, 15682, { 0, 0, 0 } },
    { 0x201E0, 44742, 22050, { 0, 0, 0 } },
    { 0x2B0B0, 49712, 22050, { 0, 0, 0 } },
    { 0x372E0, 0x13148, 22050, { 0, 0, 0 } },
    { 0x4A430, 0x18DC6, 22050, { 0, 0, 0 } },
#endif
    { 0, 15988, 22050, { 0, 0, 0 } },
    { 16000, 56406, 15682, { 0, 0, 0 } },
    { 0x11AE0, 44742, 22050, { 0, 0, 0 } },
    { 0x1C9B0, 49712, 22050, { 0, 0, 0 } },
    { 0x28BE0, 0x14548, 22050, { 0, 0, 0 } },
    { 0x3D130, 63488, 22050, { 0, 0, 0 } },
    { 0x4C930, 0x12326, 25682, { 0, 0, 0 } },
    { 0x5EC60, 42608, 25682, { 0, 0, 0 } },
    { 0x692D0, 65142, 25682, { 0, 0, 0 } },
    { 0x79150, 47658, 25682, { 0, 0, 0 } },
    { 0x84B80, 60138, 22050, { 0, 0, 0 } },
    { 0, 15988, 22050, { 0, 0, 0 } },
    { 16000, 56406, 15682, { 0, 0, 0 } },
    { 0x11AE0, 44742, 22050, { 0, 0, 0 } },
    { 0x1C9B0, 49712, 22050, { 0, 0, 0 } },
    { 0x28BE0, 0x13148, 22050, { 0, 0, 0 } },
    { 0x3BD30, 0x18DC6, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 33792, 22050, { 0, 0, 0 } },
    { 59136, 15742, 22050, { 0, 0, 0 } },
    { 0x12480, 38256, 11050, { 0, 0, 0 } },
    { 0x1B9F0, 31950, 18250, { 0, 0, 0 } },
    { 0x236C0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x359F0, 42608, 25682, { 0, 0, 0 } },
    { 0x40060, 65142, 25682, { 0, 0, 0 } },
    { 0x4FEE0, 47658, 25682, { 0, 0, 0 } },
    { 0x5B910, 60138, 22050, { 0, 0, 0 } },
    { 0x6A400, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 25340, 22050, { 0, 0, 0 } },
    { 25344, 33792, 22050, { 0, 0, 0 } },
    { 59136, 15988, 22050, { 0, 0, 0 } },
    { 0x12580, 56406, 15682, { 0, 0, 0 } },
    { 0x201E0, 0x12326, 25682, { 0, 0, 0 } },
    { 0x32510, 42608, 25682, { 0, 0, 0 } },
    { 0x3CB80, 65142, 25682, { 0, 0, 0 } },
    { 0x4CA00, 47658, 25682, { 0, 0, 0 } },
    { 0x58430, 60138, 22050, { 0, 0, 0 } },
    { 0x66F20, 0x1925C, 22050, { 0, 0, 0 } },
    { 0, 16242, 20000, { 0, 0, 0 } },
    { 16256, 20158, 20000, { 0, 0, 0 } },
    { 36416, 15742, 22050, { 0, 0, 0 } },
    { 52160, 38256, 11050, { 0, 0, 0 } },
    { 0x16130, 31950, 18250, { 0, 0, 0 } },
    { 0x1DE00, 0x12326, 25682, { 0, 0, 0 } },
    { 0x30130, 42608, 25682, { 0, 0, 0 } },
    { 0x3A7A0, 65142, 25682, { 0, 0, 0 } },
    { 0x4A620, 47658, 25682, { 0, 0, 0 } },
    { 0x56050, 60138, 22050, { 0, 0, 0 } },
};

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

FileEntry *D_002E1C70[58] = {
    &F_data_sound_snd_data_null_sdb, &F_data_sound_snd_data_tgs_trial_sdb, &F_data_sound_snd_data_toilet_sdb,
    &F_data_sound_snd_data_observation_sdb, &F_data_sound_snd_data_forest_sdb, &F_data_sound_snd_data_town_east_sdb,
    &F_data_sound_snd_data_apart_e1f_sdb, &F_data_sound_snd_data_apart_e2f_sdb, &F_data_sound_snd_data_apart_e3fw_sdb,
    &F_data_sound_snd_data_apart_e3fe_sdb, &F_data_sound_snd_data_apart_w1f_sdb, &F_data_sound_snd_data_apart_w2f_sdb,
    &F_data_sound_snd_data_apart_stair_sdb, &F_data_sound_snd_data_apart_out_sdb,
    &F_data_sound_snd_data_town_west_sdb, &F_data_sound_snd_data_bowling_sdb, &F_data_sound_snd_data_to_heaven_sdb,
    &F_data_sound_snd_data_heaven_night_sdb, &F_data_sound_snd_data_hospital_1f_f_sdb,
    &F_data_sound_snd_data_hospital_2f_f_sdb, &F_data_sound_snd_data_hospital_3f_f_sdb,
    &F_data_sound_snd_data_hospital_rf_f_sdb, &F_data_sound_snd_data_hospital_1fw_b_sdb,
    &F_data_sound_snd_data_hospital_1fe_b_sdb, &F_data_sound_snd_data_hospital_2f_b_sdb,
    &F_data_sound_snd_data_hospital_3f_b_sdb, &F_data_sound_snd_data_hospital_bf_b_sdb,
    &F_data_sound_snd_data_hospital_pass_sdb, &F_data_sound_snd_data_society_sdb,
    &F_data_sound_snd_data_delusion_2_sdb, &F_data_sound_snd_data_delusion_3_sdb, &F_data_sound_snd_data_prison_n_sdb,
    &F_data_sound_snd_data_prison_s_sdb, &F_data_sound_snd_data_prison_bf_sdb, &F_data_sound_snd_data_labyrinth_w_sdb,
    &F_data_sound_snd_data_labyrinth_e_sdb, &F_data_sound_snd_data_labyrinth_n_sdb,
    &F_data_sound_snd_data_eddie_boss_sdb, &F_data_sound_snd_data_lake_sdb, &F_data_sound_snd_data_hotel_bf_f_sdb,
    &F_data_sound_snd_data_hotel_1f_f_sdb, &F_data_sound_snd_data_hotel_2f_f_sdb,
    &F_data_sound_snd_data_hotel_3f_f_sdb, &F_data_sound_snd_data_hotel_bf_b_sdb,
    &F_data_sound_snd_data_hotel_1f_b_sdb, &F_data_sound_snd_data_hotel_2f_b_sdb,
    &F_data_sound_snd_data_hotel_3f_b_sdb, &F_data_sound_snd_data_hotel_fire_sdb,
    &F_data_sound_snd_data_end_recovery_sdb, &F_data_sound_snd_data_end_maria_sdb,
    &F_data_sound_snd_data_end_suicide_sdb, &F_data_sound_snd_data_end_rebirth_sdb,
    &F_data_sound_snd_data_end_dog_sdb,
    EACH(&F_data_sound_snd_data_x_heaven_sdb, &F_data_sound_snd_data_x_heaven_sdb, &F_data_sound_snd_data_x_heaven_sdb, &F_data_sound_snd_data_x_heaven_sdb, &F_data_sound_snd_data_null_sdb, 0, 0),
    EACH(&F_data_sound_snd_data_x_town_sdb, &F_data_sound_snd_data_x_town_sdb, &F_data_sound_snd_data_x_town_sdb, &F_data_sound_snd_data_x_town_sdb, &F_data_sound_snd_data_null_sdb, 0, 0),
    EACH(&F_data_sound_snd_data_x_mansion_1f_sdb, &F_data_sound_snd_data_x_mansion_1f_sdb, &F_data_sound_snd_data_x_mansion_1f_sdb, &F_data_sound_snd_data_x_mansion_1f_sdb, &F_data_sound_snd_data_null_sdb, 0, 0),
    EACH(&F_data_sound_snd_data_x_mansion_2f_sdb, &F_data_sound_snd_data_x_mansion_2f_sdb, &F_data_sound_snd_data_x_mansion_2f_sdb, &F_data_sound_snd_data_x_mansion_2f_sdb, &F_data_sound_snd_data_null_sdb, (FileEntry *)-1, (FileEntry *)-1),
    EACH(&F_data_sound_snd_data_x_mansion_bf_sdb, &F_data_sound_snd_data_x_mansion_bf_sdb, &F_data_sound_snd_data_x_mansion_bf_sdb, &F_data_sound_snd_data_x_mansion_bf_sdb, &F_data_sound_snd_data_null_sdb, (FileEntry *)-1, (FileEntry *)-1),
};

s32 D_002E1D60[] = {
    -1, -1,
#ifdef VERSION_2001
    5066, 50114, 5049, 50021, 5067, 50115, 5030, 50002, 5070, 50118, 5054, 50103, 5028, 50000, 5041, 50013, 5052,
    50101, 5053, 50102, 5069, 50117, 5077, 50125, 5031, 50003, 5032, 50004, 5045, 50017, 5071, 50119, 5062, 50111,
    5075, 50123, 5043, 50015, 5056, 50105, 5051, 50100, 5057, 50106, 5048, 50020, 5058, 50107, 5061, 50110, 5060,
    50109,
#endif
    5068,
#ifndef VERSION_2001
    50114, 5051, 50021, 5069, 50115, 5032, 50002,
#else
    50116, 5042, 50014, 5079, 50128, 5047, 50019,
#endif
    5072,
#ifndef VERSION_2001
    50118, 5056, 50103, 5030, 50000, 5043, 50013, 5054, 50101, 5055, 50102, 5071, 50117, 5079, 50125, 5033, 50003,
#else
    50120, 5078, 50126, 5044, 50016, 5063, 50112, 5064, 50127, 5073, 50121, 5036, 50008, 5059, 50108, 5076, 50124,
    5074, 50122, 5065, 50113, 5029, 50001, 5039, 50011,
#endif
    5034,
#ifndef VERSION_2001
    50004, 5047, 50017, 5073, 50119, 5064, 50111, 5077, 50123, 5045, 50015, 5058, 50105, 5053, 50100, 5059, 50106,
    5050, 50020, 5060, 50107, 5063, 50110, 5062, 50109, 5070, 50116, 5044, 50014, 5081, 50128, 5049, 50019, 5074,
    50120, 5080, 50126, 5046, 50016, 5065, 50112, 5066, 50127, 5075, 50121, 5038, 50008, 5061, 50108, 5078, 50124,
    5076, 50122, 5067, 50113, 5031, 50001, 5041, 50011, 5036,
#endif
    50006,
#ifndef VERSION_2001
    5057, 50104,
#else
    0, 0,
#endif
};

char D_002E1ED0[32] = {
    0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

char D_002E1EF0[32] = {
    0, 0, 0, 0, 0, 0, 64, 64, 0, 0, -64, 63, 0, 0, -64, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
int D_002E1F10[1] = { 12009 };
s32 D_002E1F14[1] = { V2001(40245, 40237) };

typedef struct { int kind, id, sound; } SoundId;
SoundId D_002E1F18[242] = {
    { 2, 12019, V2001(40244, 40236) }, { 2, 12200, V2001(40248, 40240) }, { 2, 12201, V2001(40249, 40241) },
    { 2, 12208, V2001(40246, 40238) }, { 2, 12209, V2001(40247, 40239) }, { 2, 12500, V2001(40250, 40242) },
    { 3, 16100, V2001(40255, 40247) }, { 3, 16102, V2001(40256, 40248) }, { 3, 16104, V2001(40257, 40249) },
    { 3, 16113, V2001(40258, 40250) }, { 3, 16118, V2001(40259, 40251) }, { 3, 16119, V2001(40260, 40252) },
    { 3, 12100, V2001(40252, 40244) }, { 3, 12103, V2001(40253, 40245) }, { 3, 12107, V2001(40254, 40246) },
    { 3, 12500, V2001(40261, 40253) }, { 4, 16100, V2001(40265, 40257) }, { 4, 16102, V2001(40266, 40258) },
    { 4, 16104, V2001(40267, 40259) }, { 4, 16113, V2001(40268, 40260) }, { 4, 16118, V2001(40269, 40261) },
    { 4, 16119, V2001(40270, 40262) }, { 4, 12009, V2001(40264, 40256) }, { 4, 12019, V2001(40263, 40255) },
    { 4, 16100, V2001(40276, 40268) }, { 5, 16102, V2001(40277, 40269) }, { 5, 16104, V2001(40278, 40270) },
    { 5, 16113, V2001(40279, 40271) }, { 5, 16118, V2001(40280, 40272) }, { 5, 16119, V2001(40281, 40273) },
    { 5, 12100, V2001(40273, 40265) }, { 5, 12103, V2001(40274, 40266) }, { 5, 12107, V2001(40275, 40267) },
    { 5, 12250, V2001(40271, 40263) }, { 5, 12251, V2001(40272, 40264) }, { 5, 12200, 40005 }, { 6, 12201, 40006 },
    { 6, 12208, 40003 }, { 6, 12209, 40004 }, { 6, 12009, 40002 }, { 6, 12019, 40001 }, { 6, 12009, 40012 },
    { 7, 12019, 40011 }, { 7, 12200, 40015 }, { 7, 12201, 40016 }, { 7, 12208, 40013 }, { 7, 12209, 40014 },
    { 7, 12500, 40010 }, { 7, 12200, 40023 }, { 8, 12201, 40024 }, { 8, 12208, 40021 }, { 8, 12209, 40022 },
    { 8, 12009, 40020 }, { 8, 12019, 40019 }, { 8, 12500, 40018 }, { 8, 16100, 40039 }, { 9, 16102, 40040 },
    { 9, 16104, 40041 }, { 9, 16113, 40042 }, { 9, 16118, 40043 }, { 9, 12500, 40034 }, { 9, 12200, 40037 },
    { 9, 12201, 40038 }, { 9, 12208, 40035 }, { 9, 12209, 40036 }, { 9, 12500, 40045 }, { 10, 12009, 40047 },
    { 10, 12019, 40046 }, { 10, 12500, 40025 }, { 11, 12009, 40027 }, { 11, 12019, 40026 }, { 11, 16100, 40028 },
    { 11, 16102, 40029 }, { 11, 16104, 40030 }, { 11, 16113, 40031 }, { 11, 16118, 40032 }, { 11, 16119, 40033 },
    { 11, 12500, 40084 }, { 12, 16100, 40088 }, { 12, 16102, 40089 }, { 12, 16104, 40090 }, { 12, 16113, 40091 },
    { 12, 16118, 40092 }, { 12, 16119, 40093 }, { 12, 12100, 40085 }, { 12, 12103, 40086 }, { 12, 12107, 40087 },
    { 12, 12500, 40105 }, { 13, 16100, 40109 }, { 13, 16102, 40110 }, { 13, 16104, 40111 }, { 13, 16113, 40112 },
    { 13, 16118, 40113 }, { 13, 16119, 40114 }, { 13, 12100, 40106 }, { 13, 12103, 40107 }, { 13, 12107, 40108 },
    { 13, 12500, 40125 }, { 14, 16100, 40129 }, { 14, 16102, 40130 }, { 14, 16104, 40131 }, { 14, 16113, 40132 },
    { 14, 16118, 40133 }, { 14, 16119, 40134 }, { 14, 12100, 40126 }, { 14, 12103, 40127 }, { 14, 12107, 40128 },
    { 14, 12500, 40151 }, { 15, 16100, 40155 }, { 15, 16102, 40156 }, { 15, 16104, 40157 }, { 15, 16113, 40158 },
    { 15, 16118, 40159 }, { 15, 16119, 40160 }, { 15, 12100, 40152 }, { 15, 12103, 40153 }, { 15, 12107, 40154 },
    { 15, 18500, 40197 }, { 16, 18512, 40198 }, { 16, 18508, 40196 }, { 16, 16100, 40078 }, { 17, 16102, 40079 },
    { 17, 16104, 40080 }, { 17, 16113, 40081 }, { 17, 16118, 40082 }, { 17, 16119, 40083 }, { 17, 12100, 40075 },
    { 17, 12103, 40076 }, { 17, 12107, 40077 }, { 17, 16100, 40097 }, { 18, 16102, 40098 }, { 18, 16104, 40099 },
    { 18, 16113, 40100 }, { 18, 16118, 40101 }, { 18, 16119, 40102 }, { 18, 12100, 40094 }, { 18, 12103, 40095 },
    { 18, 12107, 40096 }, { 18, 16100, 40119 }, { 19, 16102, 40120 }, { 19, 16104, 40121 }, { 19, 16113, 40122 },
    { 19, 16118, 40123 }, { 19, 16119, 40124 }, { 19, 12100, 40116 }, { 19, 12103, 40117 }, { 19, 12107, 40118 },
    { 19, 16100, 40139 }, { 20, 16102, 40140 }, { 20, 16104, 40141 }, { 20, 16113, 40142 }, { 20, 16118, 40143 },
    { 20, 16119, 40144 }, { 20, 12100, 40136 }, { 20, 12103, 40137 }, { 20, 12107, 40138 }, { 20, 16100, 40145 },
    { 21, 16102, 40146 }, { 21, 16104, 40147 }, { 21, 16113, 40148 }, { 21, 16118, 40149 }, { 21, 16119, 40150 },
    { 21, 12009, 40050 }, { 22, 12019, 40049 }, { 22, 12200, 40054 }, { 22, 12201, 40055 }, { 22, 12208, 40052 },
    { 22, 12209, 40053 }, { 22, 12009, 40058 }, { 22, 12019, 40057 }, { 22, 12200, 40062 }, { 22, 12201, 40063 },
    { 22, 12208, 40060 }, { 22, 12209, 40061 }, { 22, 12009, V2001(40234, 40226) },
    { 24, 12019, V2001(40233, 40225) }, { 24, 12200, V2001(40237, 40229) }, { 24, 12201, V2001(40238, 40230) },
    { 24, 12208, V2001(40235, 40227) }, { 24, 12209, V2001(40236, 40228) }, { 24, 16100, V2001(40239, 40231) },
    { 24, 16102, V2001(40240, 40232) }, { 24, 16104, V2001(40241, 40233) }, { 24, 16113, V2001(40242, 40234) },
    { 24, 16118, V2001(40243, 40235) }, { 24, 12250, 40217 }, { 25, 12251, 40218 }, { 25, 12009, 40220 },
    { 25, 12019, 40219 }, { 25, 12200, 40223 }, { 25, 12201, 40224 }, { 25, 12208, 40221 }, { 25, 12209, 40222 },
    { 25, 18300, 40201 }, { 26, 12009, 40200 }, { 26, 12019, 40199 }, { 26, 16100, 40202 }, { 26, 16102, 40203 },
    { 26, 16104, 40204 }, { 26, 16113, 40205 }, { 26, 16118, 40206 }, { 26, 16119, 40207 }, { 26, 12009, 40210 },
    { 27, 12019, 40209 }, { 27, 16100, 40211 }, { 27, 16102, 40212 }, { 27, 16104, 40213 }, { 27, 16113, 40214 },
    { 27, 16118, 40215 }, { 27, 16119, 40216 }, { 27, 18200, 40064 }, { 28, 18300, 40194 }, { 29, 18307, 40195 },
    { 29, 12500, 40191 }, { 29, 18300, 40170 }, { 30, 18307, 40171 }, { 30, 12500, 40167 }, { 30, 18300, 40177 },
    { 31, 18307, 40178 }, { 31, 12500, 40176 }, { 31, 16113, 40179 }, { 31, 16118, 40180 }, { 31, 16119, 40181 },
    { 31, 18300, 40188 }, { 33, 18307, 40189 }, { 33, 12500, 40185 }, { 33, 16113, 40164 }, { 34, 16118, 40165 },
    { 34, 16119, 40166 }, { 34, 12500, 40163 }, { 34, 12250, 40161 }, { 34, 12251, 40162 }, { 34, 18300, 40173 },
    { 35, 18307, 40174 }, { 35, 12500, 40172 }, { 35, 18850, 40067 }, { 36, 18851, 40068 }, { 36, 18858, 40065 },
    { 36, 18859, 40066 }, { 36, 18862, 40069 }, { 36, 0, 0 }, { 0, 0, 0 },
};
