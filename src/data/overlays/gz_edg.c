/* Data of the overlay GZ/EDG.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_item_b_cha_kg1;
extern FileEntry F_data_chr_item_b_cha_mdl;
extern FileEntry F_data_chr_item_b_hul_kg1;
extern FileEntry F_data_chr_item_b_hul_mdl;
extern FileEntry F_data_chr_item_inu_kg1;
extern FileEntry F_data_chr_item_inu_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_mdl;
extern FileEntry F_data_demo_inu_b_cha_anm;
extern FileEntry F_data_demo_inu_b_hul_anm;
extern FileEntry F_data_demo_inu_hhh_jms_anm;
extern FileEntry F_data_demo_inu_hhh_jms_cls;
extern FileEntry F_data_demo_inu_inu_anm;
extern u8 D_0127AA80[];
void func_01F25500();

AnimeInfo D_01F25780[1] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F25798[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
};

Event_List D_01F257B0[] = {
    { EV_FLAGS(516, 1, 0, 0, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { 0 },
};
void *D_01F257D0[4] = { 0, (void *)func_01F25500, 0, 0 };
Stage_Data D_01F257E0 = { (void *)D_01F257B0, (void *)D_01F25798, (void *)D_01F257D0, 0, 0, 0, 0, 0, 0, 14, 1, (void *)D_01F25780, 0, 0, 0, 0, 0 };
s16 D_01F25830[8] = { 1161, 4901, 10242, 10244, 1162, 4902, 10243, 10245 };
s16 D_01F25840[4] = { 360, 480, -1, -1 };
Demo_Info D_01F25850 = { 98, (void *)D_0127AA80, (void *)D_01F25830, (void *)D_01F25840, 0, 0, V2001(60046, 60039), 12.0f, 0.0f, 0.0f };

Stage_File D_01F25880[6] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_inu_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_inu_hhh_jms_cls } },
    { 269, { &F_data_chr_item_inu_mdl, &F_data_demo_inu_inu_anm, &F_data_chr_item_inu_kg1, 0 } },
    { 1077, { &F_data_chr_item_b_hul_mdl, &F_data_demo_inu_b_hul_anm, &F_data_chr_item_b_hul_kg1, 0 } },
    { 1078, { &F_data_chr_item_b_cha_mdl, &F_data_demo_inu_b_cha_anm, &F_data_chr_item_b_cha_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
