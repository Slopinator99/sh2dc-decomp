/* Data of src/SH2_common/data_load.c: the message files of every menu and stage, one per language (D_01236266). */
#include "file_entry.h"
#include "version.h"

/* USA and Japan 2001 have Japanese and English only */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#define DECLARE_(name) extern FileEntry F_data_etc_message_##name##_j_mes, F_data_etc_message_##name##_e_mes
#define MESSAGES_(name) &F_data_etc_message_##name##_j_mes, &F_data_etc_message_##name##_e_mes
#else
#define DECLARE_(name) extern FileEntry F_data_etc_message_##name##_j_mes, F_data_etc_message_##name##_e_mes, \
    F_data_etc_message_##name##_f_mes, F_data_etc_message_##name##_g_mes, F_data_etc_message_##name##_i_mes, \
    F_data_etc_message_##name##_s_mes
#define MESSAGES_(name) &F_data_etc_message_##name##_j_mes, &F_data_etc_message_##name##_e_mes, \
    &F_data_etc_message_##name##_f_mes, &F_data_etc_message_##name##_g_mes, &F_data_etc_message_##name##_i_mes, \
    &F_data_etc_message_##name##_s_mes
#endif
#define DECLARE(name) DECLARE_(name)
#define MESSAGES(name) MESSAGES_(name)

/* Born From a Wish brought new versions of these files */
#ifdef VERSION_2001
#define item_x_msg item_msg
#define memo_x_msg memo_msg
#define m_card_x_msg m_card_msg
#endif

DECLARE(common_msg);
DECLARE(item_x_msg);
DECLARE(option_msg);
DECLARE(memo_x_msg);
DECLARE(m_card_x_msg);
DECLARE(result_msg);
DECLARE(letter_msg);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
DECLARE(letter_w0_msg);
#endif
DECLARE(letter_w1_msg);
DECLARE(letter_w2_msg);
DECLARE(stage_tgs_trial_msg);
DECLARE(stage_toilet_msg);
DECLARE(stage_observation_msg);
DECLARE(stage_forest_msg);
DECLARE(stage_town_east_msg);
DECLARE(stage_apart_e1f_msg);
DECLARE(stage_apart_e2f_msg);
DECLARE(stage_apart_e3fw_msg);
DECLARE(stage_apart_e3fe_msg);
DECLARE(stage_apart_w1f_msg);
DECLARE(stage_apart_w2f_msg);
DECLARE(stage_apart_stair_msg);
DECLARE(stage_apart_out_msg);
DECLARE(stage_town_west_msg);
DECLARE(stage_bowling_msg);
DECLARE(stage_to_heaven_msg);
DECLARE(stage_heaven_night_msg);
DECLARE(stage_hospital_1f_f_msg);
DECLARE(stage_hospital_2f_f_msg);
DECLARE(stage_hospital_3f_f_msg);
DECLARE(stage_hospital_rf_f_msg);
DECLARE(stage_hospital_1fw_b_msg);
DECLARE(stage_hospital_1fe_b_msg);
DECLARE(stage_hospital_2f_b_msg);
DECLARE(stage_hospital_3f_b_msg);
DECLARE(stage_hospital_bf_b_msg);
DECLARE(stage_hospital_pass_msg);
DECLARE(stage_society_msg);
DECLARE(stage_delusion_2_msg);
DECLARE(stage_delusion_3_msg);
DECLARE(stage_prison_n_msg);
DECLARE(stage_prison_s_msg);
DECLARE(stage_prison_bf_msg);
DECLARE(stage_labyrinth_w_msg);
DECLARE(stage_labyrinth_e_msg);
DECLARE(stage_labyrinth_n_msg);
DECLARE(stage_eddie_boss_msg);
DECLARE(stage_lake_msg);
DECLARE(stage_hotel_bf_f_msg);
DECLARE(stage_hotel_1f_f_msg);
DECLARE(stage_hotel_2f_f_msg);
DECLARE(stage_hotel_3f_f_msg);
DECLARE(stage_hotel_bf_b_msg);
DECLARE(stage_hotel_1f_b_msg);
DECLARE(stage_hotel_2f_b_msg);
DECLARE(stage_hotel_3f_b_msg);
DECLARE(stage_hotel_fire_msg);
DECLARE(stage_end_recovery_msg);
DECLARE(stage_end_maria_msg);
DECLARE(stage_end_suicide_msg);
DECLARE(stage_end_rebirth_msg);
DECLARE(stage_end_dog_msg);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
DECLARE(stage_x_heaven_msg);
DECLARE(stage_x_town_msg);
DECLARE(stage_x_mansion_1f_msg);
DECLARE(stage_x_mansion_2f_msg);
DECLARE(stage_x_mansion_bf_msg);
DECLARE(stage_x_apart_msg);
#endif

FileEntry *D_00374730[6] = { MESSAGES(common_msg) };
FileEntry *D_00374750[6] = { MESSAGES(item_x_msg) };
FileEntry *D_00374770[6] = { MESSAGES(option_msg) };
FileEntry *D_00374790[6] = { MESSAGES(memo_x_msg) };
FileEntry *D_003747B0[6] = { MESSAGES(m_card_x_msg) };
FileEntry *D_003747D0[6] = { MESSAGES(result_msg) };
FileEntry *D_003747F0[6] = { MESSAGES(letter_msg) };
#if defined(VERSION_2001) && !defined(VERSION_PAL)
FileEntry *D_PAL_0036A590[6] = { MESSAGES(letter_w0_msg) };
#endif
FileEntry *D_00374810[6] = { MESSAGES(letter_w1_msg) };
FileEntry *D_00374830[6] = { MESSAGES(letter_w2_msg) };

/* by stage (D_012361E0) */
FileEntry *D_00374850[][6] = {
    { 0 }, /* 0 */
    { MESSAGES(stage_tgs_trial_msg) }, /* 1 */
    { MESSAGES(stage_toilet_msg) }, /* 2 */
    { MESSAGES(stage_observation_msg) }, /* 3 */
    { MESSAGES(stage_forest_msg) }, /* 4 */
    { MESSAGES(stage_town_east_msg) }, /* 5 */
    { MESSAGES(stage_apart_e1f_msg) }, /* 6 */
    { MESSAGES(stage_apart_e2f_msg) }, /* 7 */
    { MESSAGES(stage_apart_e3fw_msg) }, /* 8 */
    { MESSAGES(stage_apart_e3fe_msg) }, /* 9 */
    { MESSAGES(stage_apart_w1f_msg) }, /* 10 */
    { MESSAGES(stage_apart_w2f_msg) }, /* 11 */
    { MESSAGES(stage_apart_stair_msg) }, /* 12 */
    { MESSAGES(stage_apart_out_msg) }, /* 13 */
    { MESSAGES(stage_town_west_msg) }, /* 14 */
    { MESSAGES(stage_bowling_msg) }, /* 15 */
    { MESSAGES(stage_to_heaven_msg) }, /* 16 */
    { MESSAGES(stage_heaven_night_msg) }, /* 17 */
    { MESSAGES(stage_hospital_1f_f_msg) }, /* 18 */
    { MESSAGES(stage_hospital_2f_f_msg) }, /* 19 */
    { MESSAGES(stage_hospital_3f_f_msg) }, /* 20 */
    { MESSAGES(stage_hospital_rf_f_msg) }, /* 21 */
    { MESSAGES(stage_hospital_1fw_b_msg) }, /* 22 */
    { MESSAGES(stage_hospital_1fe_b_msg) }, /* 23 */
    { MESSAGES(stage_hospital_2f_b_msg) }, /* 24 */
    { MESSAGES(stage_hospital_3f_b_msg) }, /* 25 */
    { MESSAGES(stage_hospital_bf_b_msg) }, /* 26 */
    { MESSAGES(stage_hospital_pass_msg) }, /* 27 */
    { MESSAGES(stage_society_msg) }, /* 28 */
    { MESSAGES(stage_delusion_2_msg) }, /* 29 */
    { MESSAGES(stage_delusion_3_msg) }, /* 30 */
    { MESSAGES(stage_prison_n_msg) }, /* 31 */
    { MESSAGES(stage_prison_s_msg) }, /* 32 */
    { MESSAGES(stage_prison_bf_msg) }, /* 33 */
    { MESSAGES(stage_labyrinth_w_msg) }, /* 34 */
    { MESSAGES(stage_labyrinth_e_msg) }, /* 35 */
    { MESSAGES(stage_labyrinth_n_msg) }, /* 36 */
    { MESSAGES(stage_eddie_boss_msg) }, /* 37 */
    { MESSAGES(stage_lake_msg) }, /* 38 */
    { MESSAGES(stage_hotel_bf_f_msg) }, /* 39 */
    { MESSAGES(stage_hotel_1f_f_msg) }, /* 40 */
    { MESSAGES(stage_hotel_2f_f_msg) }, /* 41 */
    { MESSAGES(stage_hotel_3f_f_msg) }, /* 42 */
    { MESSAGES(stage_hotel_bf_b_msg) }, /* 43 */
    { MESSAGES(stage_hotel_1f_b_msg) }, /* 44 */
    { MESSAGES(stage_hotel_2f_b_msg) }, /* 45 */
    { MESSAGES(stage_hotel_3f_b_msg) }, /* 46 */
    { MESSAGES(stage_hotel_fire_msg) }, /* 47 */
    { MESSAGES(stage_end_recovery_msg) }, /* 48 */
    { MESSAGES(stage_end_maria_msg) }, /* 49 */
    { MESSAGES(stage_end_suicide_msg) }, /* 50 */
    { MESSAGES(stage_end_rebirth_msg) }, /* 51 */
    { MESSAGES(stage_end_dog_msg) }, /* 52 */
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    { MESSAGES(stage_x_heaven_msg) }, /* 53 */
    { MESSAGES(stage_x_town_msg) }, /* 54 */
    { MESSAGES(stage_x_mansion_1f_msg) }, /* 55 */
    { MESSAGES(stage_x_mansion_2f_msg) }, /* 56 */
    { MESSAGES(stage_x_mansion_bf_msg) }, /* 57 */
    { MESSAGES(stage_x_apart_msg) }, /* 58 */
#endif
};
