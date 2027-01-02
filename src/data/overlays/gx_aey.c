/* Data of the overlay GX/AEY.BIN. */
#include "types.h"
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "hit_plane.h"
#include "stage_data.h"
#include "file_entry.h"

extern FileEntry F_data_chr_item_b_clo_kg1;
extern FileEntry F_data_chr_item_b_clo_mdl;
extern FileEntry F_data_chr_item_i_j_light_mdl;
extern FileEntry F_data_chr_item_i_juice_mdl;
extern FileEntry F_data_chr_item_i_key_clock_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_jms_hhl_jms_notex_mdl;
extern FileEntry F_data_demo_ana_c_hhh_jms_anm;
extern FileEntry F_data_demo_ana_c_hhh_jms_cls;
extern FileEntry F_data_demo_ana_c_i_j_light_anm;
extern FileEntry F_data_demo_ana_c_i_key_clock_anm;
extern FileEntry F_data_demo_ana_hhh_jms_anm;
extern FileEntry F_data_demo_ana_hhh_jms_cls;
extern FileEntry F_data_demo_ana_i_j_light_anm;
extern FileEntry F_data_demo_ana_i_key_clock_anm;
extern FileEntry F_data_demo_dust_hhl_jms_anm;
extern FileEntry F_data_demo_dust_hhl_jms_cls;
extern FileEntry F_data_demo_dust_i_juice_anm;
extern FileEntry F_data_demo_kao_hhl_jms_anm;
extern FileEntry F_data_demo_kao_hhl_jms_cls;
extern FileEntry F_data_demo_tokei_0a1_b_clo_anm;
extern FileEntry F_data_demo_tokei_0a1_hhh_jms_anm;
extern FileEntry F_data_demo_tokei_0a1_hhh_jms_cls;
extern FileEntry F_data_demo_tokei_0a2_b_clo_anm;
extern FileEntry F_data_demo_tokei_0a2_hhh_jms_anm;
extern FileEntry F_data_demo_tokei_0a2_hhh_jms_cls;
extern FileEntry F_data_demo_tokei_0b_hhh_jms_anm;
extern FileEntry F_data_demo_tokei_0b_hhh_jms_cls;
extern FileEntry F_data_demo_tokei_0c_hhh_jms_anm;
extern FileEntry F_data_demo_tokei_0c_hhh_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F257D0();
void func_01F25B30();
void func_01F25F80();
void func_01F26DD0();
void func_01F26DE0();
void func_01F27340();
void func_01F27390();
void func_01F27840();
void func_01F27B50();
void func_01F27E60();
void func_01F28020();
void func_01F28150();
void func_01F282D0();
void func_01F28370();
void func_01F283A0();
void func_01F28660();
void func_01F28920();
void func_01F28BE0();
void func_01F28C30();
void func_01F28C90();
void func_01F28CE0();
void func_01F28DC0();
void func_01F28E60();
void func_01F292C0();
void func_01F292E0();
void func_01F29410();

AnimeInfo D_01F29580[21] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20002, 68, PAL(2048, 2457), 1044, 1111, 0 },
    { 20007, 30, PAL(512, 614), 1112, 1141, 0 },
    { 20008, 15, PAL(768, 921), 1142, 1156, 0 },
    { 20009, 15, PAL(768, 921), 1157, 1171, 0 },
    { 20010, 30, PAL(512, 614), 1172, 1201, 0 },
    { 20011, 30, PAL(512, 614), 1202, 1231, 0 },
    { 20012, 15, PAL(1024, 1228), 1236, 1246, 0 },
    { 20013, 15, PAL(1024, 1228), 1251, 1261, 0 },
    { 20014, 30, PAL(512, 614), 1262, 1291, 0 },
    { 20015, 30, PAL(512, 614), 1292, 1321, 0 },
    { 20016, 15, PAL(1024, 1228), 1326, 1336, 0 },
    { 20017, 15, PAL(1024, 1228), 1341, 1351, 0 },
    { 20018, 30, PAL(512, 614), 1352, 1381, 0 },
    { 20019, 30, PAL(512, 614), 1382, 1411, 0 },
    { 20020, 30, PAL(512, 614), 1412, 1441, 0 },
    { 20025, 15, PAL(1024, 1228), 1446, 1456, 0 },
    { 20026, 15, PAL(1024, 1228), 1461, 1471, 0 },
    { 20027, 30, PAL(512, 614), 1472, 1501, 0 },
    { 20028, 30, PAL(512, 614), 1502, 1531, 0 },
    { 20037, 15, PAL(1024, 1228), 1532, 1546, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F29690[] = {
        0x73, 0x2F, 0x72, 0xC7, 0x00, 0x80, 0x73, 0xFC, 0x6C, 0x47, 0x6B, 0x5B, 0x00, 0x80, 0x6B, 0x5B, 0x3E,
        0xDD, 0x00, 0x00, 0x3E, 0xDD,
        0x00, 0x6C, 0x9D, 0xC6, 0x00, 0x80, 0x00, 0x40, 0x9C, 0x46, 0x00, 0x00, 0xB0, 0x58, 0x40, 0x52, 0x40,
        0x5A, 0xD0, 0x5B, 0x40, 0x5A, 0xB0, 0x5C, 0xB0, 0x58, 0xB0, 0x5C, 0x00, 0x80,
        0x00, 0xF0, 0xA0, 0xC6, 0x00, 0x80, 0x00, 0x24, 0x90, 0x46, 0x1A, 0x64,
        0x00, 0x3C, 0xA5, 0xC6, 0x00, 0x80, 0x00, 0x00, 0x96, 0x46, 0xB0, 0x5C, 0x00, 0x80, 0xB0, 0x5C, 0xD0,
        0xDB,
        0x00, 0xEC, 0xC2, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x3B, 0x46, 0x40, 0x62, 0x00, 0x80, 0x40, 0x5E, 0x40,
        0xE2,
        0x7F, 0xB9, 0x64, 0xC7, 0x00, 0x80, 0x88, 0x70, 0x95, 0x46, 0xCE, 0xDC, 0xE7, 0x5E,
        0x00, 0xC3, 0x66, 0xC7, 0x00, 0x80, 0x00, 0x74, 0xA4, 0x46, 0xB0, 0x58,
        0x00, 0xDB, 0xC9, 0xC7, 0x00, 0x80, 0x00, 0xE0, 0x12, 0x46, 0xB0, 0x5C, 0x40, 0xD2, 0xB0, 0x5C, 0xB0,
        0xDC,
        0xFE, 0x3B, 0xB4, 0xC6, 0x00, 0x80, 0x00, 0x1B, 0x69, 0x47, 0x40, 0x5A,
        0xF4, 0x08, 0x66, 0xC7, 0x00, 0x80, 0xDA, 0x38, 0xA6, 0x46, 0xAC, 0x5C,
        0x73, 0xB8, 0x64, 0xC7, 0x00, 0x00, 0x00, 0xCA, 0xB2, 0x46, 0x3C, 0x5D,
        0xF3, 0xE6, 0x65, 0xC7, 0x00, 0x00, 0x00, 0xCA, 0xB2, 0x46, 0x3C, 0x5D,
        0x73, 0xD4, 0x63, 0xC7, 0x00, 0x80, 0x2B, 0xAB, 0xB4, 0x46, 0x40, 0xDA, 0x00, 0x80, 0x40, 0xDA, 0xD3,
        0xDB,
        0xF3, 0x17, 0x6C, 0xC7, 0x00, 0x80, 0x5A, 0xCD, 0x94, 0x46, 0x2F, 0x5B,
        0x73, 0xBC, 0x67, 0xC7, 0x00, 0x80, 0x3B, 0xB6, 0xB2, 0x46, 0x40, 0x5E, 0xD3, 0x5B,
        0x73, 0x2C, 0x66, 0xC7, 0x00, 0x80, 0x3B, 0xB6, 0xB2, 0x46, 0x40, 0xDE, 0x00, 0x80, 0x40, 0xDE, 0xD3,
        0x5B,
        0x73, 0x2C, 0x66, 0xC7, 0x00, 0x80, 0x3B, 0xB6, 0xB2, 0x46, 0x00, 0x00, 0xD3, 0x5B, 0x40, 0xDE, 0xD3,
        0x5B,
        0x73, 0x9C, 0x64, 0xC7, 0x00, 0x80, 0x78, 0xA1, 0xB4, 0x46, 0x40, 0x5E,
        0x00, 0xA4, 0x67, 0xC7, 0x00, 0x80, 0x00, 0x62, 0x5E, 0x47, 0x40, 0x5E,
        0x8D, 0xFF, 0xE9, 0xC7, 0x00, 0x80, 0xFB, 0xDC, 0x35, 0x46, 0x5D, 0x5F,
        0x7A, 0xE5, 0x9C, 0x47, 0x84, 0xE7, 0x20, 0x67, 0xA3, 0xC7,
        0x00, 0x34, 0xE9, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0x28, 0x46, 0x40, 0x66, 0xB0, 0x64,
        0xC0, 0xD7, 0xDA, 0xC7, 0x00, 0x80, 0x1F, 0x84, 0x28, 0x46, 0xD0, 0x5F,
        0xC7, 0xEC, 0xA7, 0xC6, 0x00, 0x80, 0x00, 0xD8, 0x73, 0x47, 0xF9, 0x5F,
        0x00, 0x3D, 0xA5, 0xC6, 0x00, 0x80, 0x73, 0x57, 0x63, 0x47, 0xB0, 0x68, 0xA4, 0x6A,
        0xC0, 0xF7, 0xC4, 0xC7, 0x00, 0x80, 0x1F, 0x84, 0x28, 0x46, 0xD0, 0x5F,
        0x00, 0x8C, 0xB9, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0x28, 0x46, 0x40, 0x66, 0xB0, 0x64,
        0xC0, 0xF7, 0xAB, 0xC7, 0x00, 0x80, 0x1F, 0x84, 0x28, 0x46, 0xD0, 0x5F,
        0xCD, 0xEC, 0xA7, 0xC6, 0x00, 0x80, 0x00, 0x30, 0xAF, 0x46, 0xF8, 0x5F,
        0x00, 0x3D, 0xA5, 0xC6, 0x00, 0x80, 0x00, 0x2F, 0x8E, 0x46, 0xB0, 0x68, 0xA4, 0x6A,
        0x79, 0x54, 0xC1, 0xC7, 0x00, 0x80, 0x1F, 0xA2, 0x50, 0x46, 0xD0, 0x5F,
        0x79, 0x54, 0xC1, 0xC7, 0x00, 0x80, 0x0D, 0x51, 0x9A, 0x46, 0xD0, 0x5F,
        0x79, 0x54, 0xC1, 0xC7, 0x00, 0x80, 0x03, 0x51, 0xCC, 0x46, 0xD0, 0x5F,
        0xF3, 0xD7, 0x73, 0xC7, 0x00, 0x80, 0x4F, 0x93, 0x90, 0x46, 0xF8, 0x5F,
        0x73, 0x9F, 0x70, 0xC7, 0x00, 0x80, 0xFD, 0x42, 0x93, 0x46, 0xA4, 0x6A, 0xB0, 0x68,
        0x79, 0x54, 0xC1, 0xC7, 0x00, 0x80, 0xEB, 0x50, 0xFE, 0x46, 0xD0, 0x5F,
        0xF3, 0x67, 0x75, 0xC7, 0x00, 0x80, 0xA7, 0x89, 0x64, 0x47, 0xF9, 0x5F,
        0x00, 0x10, 0x6F, 0xC7, 0x00, 0x80, 0x00, 0xE2, 0x65, 0x47, 0xDC, 0x69, 0xB0, 0x68,
        0x80, 0x3B, 0x9E, 0xC7, 0x00, 0x80, 0x29, 0x1E, 0x52, 0x46, 0xD0, 0x5F,
        0xFB, 0x4F, 0x89, 0xC6, 0x00, 0x80, 0x4B, 0xE9, 0xAB, 0xC6, 0xF9, 0x5F,
        0xFD, 0x50, 0xAA, 0xC6, 0x00, 0x80, 0x00, 0x3D, 0xA5, 0xC6, 0xA4, 0x6A, 0xB0, 0x68,
        0x80, 0x3B, 0x9E, 0xC7, 0x00, 0x80, 0x0D, 0x2F, 0x9E, 0x46, 0xD0, 0x5F,
        0x39, 0xF0, 0x9C, 0xC7, 0x00, 0x80, 0xFB, 0xDD, 0xC1, 0x46, 0xD0, 0x5F,
        0x66, 0xAC, 0xC1, 0xC7, 0x00, 0x80, 0x78, 0xF8, 0x07, 0x47, 0x5D, 0x5F,
        0xCD, 0x36, 0x6C, 0xC7, 0x3E, 0xE6, 0x81, 0xFD, 0xAB, 0xC6, 0x13, 0x60,
        0x80, 0x0D, 0xCC, 0xC7, 0x00, 0x80, 0x00, 0xE8, 0x28, 0x46, 0x4C, 0x60,
        0x00, 0x7B, 0xC0, 0xC7, 0x08, 0xE7, 0x06, 0xB4, 0x8C, 0xC6, 0xC5, 0x5F,
        0x00, 0xE9, 0x9D, 0xC7, 0x00, 0x80, 0x00, 0xE8, 0x28, 0x46, 0xD0, 0x5F,
        0xFB, 0x31, 0x91, 0xC6, 0x00, 0x80, 0xFF, 0x88, 0x69, 0x47, 0x8F, 0x5E,
        0xF8, 0x7E, 0xAE, 0xC6, 0x00, 0x80, 0x00, 0xD8, 0x6A, 0x47, 0x90, 0x5E,
        0xFB, 0xFF, 0xA9, 0xC6, 0x00, 0x80, 0x03, 0x93, 0xA8, 0x46, 0x57, 0x5F,
        0x8F, 0x60, 0xA5, 0xC6, 0x00, 0x80, 0xE4, 0xF5, 0x9A, 0x46, 0x90, 0x5E,
        0xFF, 0xBA, 0x69, 0xC7, 0x00, 0x80, 0x08, 0x1F, 0x93, 0x46, 0x8F, 0x5E,
        0xF4, 0xA4, 0x6B, 0xC7, 0x00, 0x80, 0x00, 0x96, 0xAA, 0x46, 0x90, 0x5E,
        0x01, 0xA7, 0x69, 0xC7, 0x00, 0x80, 0x00, 0x56, 0x6F, 0x47, 0x8F, 0x5E,
        0x74, 0xDD, 0x6A, 0xC7, 0x00, 0x80, 0x01, 0xFD, 0x63, 0x47, 0x90, 0x5E,
        0x74, 0xDD, 0x6A, 0xC7, 0x00, 0x80, 0x80, 0x40, 0x61, 0x47, 0x90, 0x5E,
        0x00, 0xEC, 0xC2, 0xC7, 0x00, 0x80, 0x00, 0xA0, 0xD7, 0x46, 0x40, 0x62, 0x78, 0x69,
        0x00, 0xEC, 0xC2, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x54, 0x46, 0x40, 0x62, 0x40, 0x5E,
        0xC5, 0x29, 0x96, 0xC6, 0x00, 0x80, 0x19, 0x38, 0x8C, 0xC6, 0x16, 0x5D,
        0x00, 0x08, 0x9D, 0xC6, 0x00, 0x80, 0x00, 0xBC, 0xB1, 0xC6, 0xB0, 0x60, 0x08, 0x5F,
        0x00, 0xE8, 0x64, 0xC7, 0x00, 0x80, 0x00, 0xE8, 0x99, 0x46, 0x6C, 0xDF, 0xA4, 0x62,
        0x4E, 0x3D, 0x64, 0xC7, 0x00, 0x80, 0xA6, 0xD9, 0x94, 0x46, 0xC6, 0x5C, 0xC5, 0x5C,
        0x00, 0xE4, 0xA2, 0xC6, 0x00, 0x80, 0x00, 0x00, 0x96, 0x46, 0xB0, 0x60,
        0x00, 0xE4, 0xA2, 0xC6, 0x00, 0x80, 0x00, 0xAC, 0xA3, 0x46, 0x7E, 0x60,
        0x00, 0xD0, 0x9D, 0xC6, 0x00, 0x80, 0x00, 0x14, 0x9B, 0x46, 0x00, 0x00, 0xB0, 0x5C, 0x40, 0x52, 0x78,
        0x5D, 0x78, 0x5D, 0x78, 0x5D, 0x40, 0x5E, 0xB0, 0x5C,
        0x00, 0xB0, 0x9A, 0xC6, 0x00, 0x80, 0x00, 0x6C, 0x9D, 0x46, 0x00, 0x00, 0xB0, 0xDC, 0x40, 0xD2, 0x78,
        0xDD, 0x78, 0xDD, 0x78, 0xDD, 0x40, 0xDE, 0xB0, 0xDC,
        0x00, 0x14, 0xB4, 0xC6, 0x00, 0x80, 0x00, 0xD6, 0x67, 0x47, 0x7E, 0x64, 0x00, 0x80, 0x7E, 0x64, 0x7E,
        0xE4,
        0x00, 0x7A, 0xA3, 0xC6, 0x00, 0x80, 0x00, 0x33, 0x65, 0x47, 0x40, 0x62, 0x08, 0xDF,
        0x26, 0x46, 0xC8, 0xC7, 0x00, 0x80, 0x76, 0xA3, 0x19, 0x46, 0x10, 0xD8, 0xE9, 0x5D,
        0x47, 0x85, 0xC8, 0xC7, 0x00, 0x80, 0x57, 0x03, 0x0A, 0x46, 0x6D, 0x57, 0xF7, 0x5D, 0xD3, 0x5F, 0x1C,
        0x5C,
};

Event_List D_01F29A70[] = {
#ifndef VERSION_2001
    { 0, EV_COND(2, 0, 7, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 6, 1622) },
#else
    { 0, EV_COND(2, 0, 7, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 6, 1505) },
#endif
    { EV_FLAGS(62, 0, 0, 0, 0, 0), EV_COND(2, 22, 9, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 14, 62) },
    { 0, EV_COND(2, 52, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 18, 0) },
    { EV_FLAGS(7, 1, 0, 0, 0, 0), EV_COND(2, 64, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 16, 63) },
    { EV_FLAGS(8, 1, 0, 0, 0, 0), EV_COND(2, 64, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 17, 64) },
    { EV_FLAGS(9, 1, 0, 0, 0, 0), EV_COND(2, 64, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 18, 65) },
    { EV_FLAGS(68, 1, 0, 69, 0, 0), EV_COND(4, 82, 12, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 13, 69) },
    { EV_FLAGS(69, 1, 0, 71, 0, 0), EV_COND(2, 100, 5, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 12, 71) },
    { EV_FLAGS(71, 1, 0, 0, 0, 0), EV_COND(2, 100, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(69, 1, 0, 72, 0, 0), EV_COND(2, 114, 2, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 15, 72) },
#ifndef VERSION_2001
    { EV_FLAGS(95, 0, 0, 0, 0, 0), EV_COND(2, 126, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 10, 1624) },
    { 0, EV_COND(5, 126, 6, 49, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 11, 95) },
#else
    { EV_FLAGS(95, 0, 0, 0, 0, 0), EV_COND(2, 126, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 10, 1507) },
    { 0, EV_COND(5, 126, 6, 46, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 11, 95) },
#endif
    { EV_FLAGS(95, 1, 0, 0, 0, 0), EV_COND(2, 126, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 17, 0) },
    { EV_FLAGS(79, 0, 0, 0, 0, 0), EV_COND(2, 144, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(79, 1, 0, 0, 0, 0), EV_COND(2, 144, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { 0, EV_COND(2, 156, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 74) },
    { EV_FLAGS(80, 1, 0, 82, 0, 0), EV_COND(2, 168, 2, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(81, 0, 1, 0, 0, 0), EV_COND(5, 168, 2, 28, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 80) },
    { EV_FLAGS(80, 0, 0, 0, 0, 0), EV_COND(2, 168, 2, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 1623) },
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 168, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 33, 1623) },
#else
    { EV_FLAGS(81, 0, 1, 0, 0, 0), EV_COND(5, 168, 2, 25, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 80) },
    { EV_FLAGS(80, 0, 0, 0, 0, 0), EV_COND(2, 168, 2, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 1506) },
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 168, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 33, 1506) },
#endif
    { EV_FLAGS(82, 1, 0, 0, 0, 0), EV_COND(2, 180, 2, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(82, 1, 0, 0, 0, 0), EV_COND(2, 180, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 33, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 192, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 1623) },
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 192, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 33, 1623) },
#else
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 192, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 1506) },
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 192, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 33, 1506) },
#endif
    { 0, EV_COND(2, 210, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 222, 11, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 12, 0) },
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 236, 12, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 12, 0) },
    { EV_FLAGS(82, 0, 0, 0, 0, 0), EV_COND(2, 254, 12, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 12, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(82, 1, 0, 0, 0, 0), EV_COND(2, 272, 2, 0, 0, 0), EV_RESULT(4, 284, 1, 0, 0), EV_DONE(0, 0, 1593) },
    { EV_FLAGS(82, 1, 0, 0, 0, 0), EV_COND(2, 284, 1, 0, 0, 0), EV_RESULT(4, 272, 2, 0, 0), EV_DONE(0, 0, 1593) },
#else
    { EV_FLAGS(82, 1, 0, 0, 0, 0), EV_COND(2, 272, 2, 0, 0, 0), EV_RESULT(4, 284, 1, 0, 0), EV_DONE(0, 0, 1476) },
    { EV_FLAGS(82, 1, 0, 0, 0, 0), EV_COND(2, 284, 1, 0, 0, 0), EV_RESULT(4, 272, 2, 0, 0), EV_DONE(0, 0, 1476) },
#endif
    { EV_FLAGS(93, 1, 0, 0, 0, 0), EV_COND(2, 296, 3, 0, 0, 0), EV_RESULT(4, 308, 0, 13, 0), EV_DONE(5, 0, 99) },
#ifndef VERSION_2001
    { 0, EV_COND(10, 296, 3, 30, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 93) },
    { 0, EV_COND(2, 296, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1611) },
    { EV_FLAGS(1594, 0, 0, 0, 0, 0), EV_COND(4, 318, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1594) },
    { 0, EV_COND(10, 332, 1, 27, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 19, 73) },
    { EV_FLAGS(73, 0, 0, 0, 0, 0), EV_COND(2, 332, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1596) },
    { EV_FLAGS(73, 1, 0, 0, 0, 0), EV_COND(2, 332, 1, 0, 0, 0), EV_RESULT(4, 344, 2, 0, 0), EV_DONE(1, 0, 1595) },
    { EV_FLAGS(73, 1, 0, 0, 0, 0), EV_COND(2, 344, 2, 0, 0, 0), EV_RESULT(4, 332, 1, 0, 1), EV_DONE(1, 0, 1595) },
    { EV_FLAGS(1612, 0, 0, 0, 0, 0), EV_COND(4, 356, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1612) },
    { EV_FLAGS(1613, 0, 0, 0, 0, 0), EV_COND(4, 356, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1613) },
    { 0, EV_COND(2, 370, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1597) },
    { EV_FLAGS(1598, 0, 0, 0, 0, 0), EV_COND(4, 382, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1598) },
    { 0, EV_COND(2, 396, 1, 0, 0, 0), EV_RESULT(4, 408, 2, 0, 0), EV_DONE(1, 0, 1599) },
    { 0, EV_COND(2, 408, 2, 0, 0, 0), EV_RESULT(4, 396, 1, 0, 1), EV_DONE(1, 0, 1599) },
    { EV_FLAGS(1614, 0, 0, 0, 0, 0), EV_COND(4, 420, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1614) },
    { EV_FLAGS(1615, 0, 0, 0, 0, 0), EV_COND(4, 420, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1615) },
    { 0, EV_COND(2, 434, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1600) },
    { 0, EV_COND(2, 446, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1601) },
    { 0, EV_COND(2, 458, 4, 0, 0, 0), EV_RESULT(4, 470, 3, 0, 0), EV_DONE(1, 0, 1602) },
    { 0, EV_COND(2, 470, 3, 0, 0, 0), EV_RESULT(4, 458, 4, 0, 0), EV_DONE(1, 0, 1602) },
    { EV_FLAGS(1616, 0, 0, 0, 0, 0), EV_COND(4, 482, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1616) },
    { EV_FLAGS(1617, 0, 0, 0, 0, 0), EV_COND(4, 482, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1617) },
    { 0, EV_COND(2, 496, 4, 0, 0, 0), EV_RESULT(4, 508, 3, 0, 0), EV_DONE(1, 0, 1603) },
    { 0, EV_COND(2, 508, 3, 0, 0, 0), EV_RESULT(4, 496, 4, 0, 0), EV_DONE(1, 0, 1603) },
    { EV_FLAGS(1618, 0, 0, 0, 0, 0), EV_COND(4, 520, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1618) },
    { EV_FLAGS(1619, 0, 0, 0, 0, 0), EV_COND(4, 520, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1619) },
    { 0, EV_COND(2, 534, 3, 0, 0, 0), EV_RESULT(4, 546, 4, 0, 0), EV_DONE(1, 0, 1604) },
    { 0, EV_COND(2, 546, 4, 0, 0, 0), EV_RESULT(4, 534, 3, 0, 0), EV_DONE(1, 0, 1604) },
    { EV_FLAGS(1620, 0, 0, 0, 0, 0), EV_COND(4, 558, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1620) },
    { EV_FLAGS(1621, 0, 0, 0, 0, 0), EV_COND(4, 558, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1621) },
    { 0, EV_COND(2, 572, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1605) },
    { 0, EV_COND(2, 584, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1606) },
    { 0, EV_COND(2, 596, 2, 0, 0, 0), EV_RESULT(4, 608, 1, 12, 0), EV_DONE(4, 0, 1607) },
    { 0, EV_COND(2, 620, 1, 0, 0, 0), EV_RESULT(4, 632, 2, 12, 0), EV_DONE(4, 0, 1608) },
    { 0, EV_COND(2, 644, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1609) },
#else
    { 0, EV_COND(10, 296, 3, 27, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 93) },
    { 0, EV_COND(2, 296, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1494) },
    { EV_FLAGS(1477, 0, 0, 0, 0, 0), EV_COND(4, 318, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1477) },
    { 0, EV_COND(10, 332, 1, 24, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 19, 73) },
    { EV_FLAGS(73, 0, 0, 0, 0, 0), EV_COND(2, 332, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1479) },
    { EV_FLAGS(73, 1, 0, 0, 0, 0), EV_COND(2, 332, 1, 0, 0, 0), EV_RESULT(4, 344, 2, 0, 0), EV_DONE(1, 0, 1478) },
    { EV_FLAGS(73, 1, 0, 0, 0, 0), EV_COND(2, 344, 2, 0, 0, 0), EV_RESULT(4, 332, 1, 0, 1), EV_DONE(1, 0, 1478) },
    { EV_FLAGS(1495, 0, 0, 0, 0, 0), EV_COND(4, 356, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1495) },
    { EV_FLAGS(1496, 0, 0, 0, 0, 0), EV_COND(4, 356, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1496) },
    { 0, EV_COND(2, 370, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1480) },
    { EV_FLAGS(1481, 0, 0, 0, 0, 0), EV_COND(4, 382, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1481) },
    { 0, EV_COND(2, 396, 1, 0, 0, 0), EV_RESULT(4, 408, 2, 0, 0), EV_DONE(1, 0, 1482) },
    { 0, EV_COND(2, 408, 2, 0, 0, 0), EV_RESULT(4, 396, 1, 0, 1), EV_DONE(1, 0, 1482) },
    { EV_FLAGS(1497, 0, 0, 0, 0, 0), EV_COND(4, 420, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1497) },
    { EV_FLAGS(1498, 0, 0, 0, 0, 0), EV_COND(4, 420, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1498) },
    { 0, EV_COND(2, 434, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1483) },
    { 0, EV_COND(2, 446, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1484) },
    { 0, EV_COND(2, 458, 4, 0, 0, 0), EV_RESULT(4, 470, 3, 0, 0), EV_DONE(1, 0, 1485) },
    { 0, EV_COND(2, 470, 3, 0, 0, 0), EV_RESULT(4, 458, 4, 0, 0), EV_DONE(1, 0, 1485) },
    { EV_FLAGS(1499, 0, 0, 0, 0, 0), EV_COND(4, 482, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1499) },
    { EV_FLAGS(1500, 0, 0, 0, 0, 0), EV_COND(4, 482, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1500) },
    { 0, EV_COND(2, 496, 4, 0, 0, 0), EV_RESULT(4, 508, 3, 0, 0), EV_DONE(1, 0, 1486) },
    { 0, EV_COND(2, 508, 3, 0, 0, 0), EV_RESULT(4, 496, 4, 0, 0), EV_DONE(1, 0, 1486) },
    { EV_FLAGS(1501, 0, 0, 0, 0, 0), EV_COND(4, 520, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1501) },
    { EV_FLAGS(1502, 0, 0, 0, 0, 0), EV_COND(4, 520, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1502) },
    { 0, EV_COND(2, 534, 3, 0, 0, 0), EV_RESULT(4, 546, 4, 0, 0), EV_DONE(1, 0, 1487) },
    { 0, EV_COND(2, 546, 4, 0, 0, 0), EV_RESULT(4, 534, 3, 0, 0), EV_DONE(1, 0, 1487) },
    { EV_FLAGS(1503, 0, 0, 0, 0, 0), EV_COND(4, 558, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1503) },
    { EV_FLAGS(1504, 0, 0, 0, 0, 0), EV_COND(4, 558, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1504) },
    { 0, EV_COND(2, 572, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1488) },
    { 0, EV_COND(2, 584, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1489) },
    { 0, EV_COND(2, 596, 2, 0, 0, 0), EV_RESULT(4, 608, 1, 12, 0), EV_DONE(4, 0, 1490) },
    { 0, EV_COND(2, 620, 1, 0, 0, 0), EV_RESULT(4, 632, 2, 12, 0), EV_DONE(4, 0, 1491) },
    { 0, EV_COND(2, 644, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1492) },
#endif
    { 0, EV_COND(2, 656, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 668, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 680, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 254, 0) },
    { 0, EV_COND(2, 692, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 704, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 716, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 728, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 740, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 752, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(1625, 0, 0, 0, 0, 0), EV_COND(4, 764, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1625) },
#else
    { EV_FLAGS(1508, 0, 0, 0, 0, 0), EV_COND(4, 764, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1508) },
#endif
    { EV_FLAGS(543, 1, 0, 544, 0, 0), EV_COND(4, 778, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 20, 544) },
    { 0, EV_COND(2, 792, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 30, 0) },
    { 0, EV_COND(2, 804, 11, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 32, 0) },
    { 0, EV_COND(2, 818, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 34, 0) },
    { EV_FLAGS(69, 0, 0, 0, 0, 0), EV_COND(2, 832, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 35, 0) },
    { 0, EV_COND(2, 846, 3, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 37, 0) },
    { 0, EV_COND(2, 858, 3, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 38, 0) },
    { 0, EV_COND(2, 870, 8, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 36, 0) },
    { 0, EV_COND(2, 896, 8, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 36, 0) },
    { 0, EV_COND(2, 922, 6, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 39, 0) },
    { 0, EV_COND(2, 940, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 40, 0) },
    { 0, EV_COND(2, 954, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 41, 0) },
    { 0, EV_COND(2, 968, 6, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 41, 0) },
    { 0 },
};

Item_List D_01F2A000[] = {
#ifndef VERSION_2001
    { -20975.0f, -20300.0f, 0xdc0f, 0x35c2, ITEM(1, 0, 0, 847) },
    { -21900.0f, -17100.0f, 0xdcd9, 0x3481, ITEM(1, 0, 0, 849) },
    { -17284.05f, 62070.62f, 0xdf24, 0x8000, ITEM(4, 0, 0, 855) },
    { -61695.0f, 62785.0f, 0xdf24, 0x8000, ITEM(4, 0, 0, 857) },
    { 0 },
#else
    { -20975.0f, -20300.0f, 0xdc0f, 0x35c2, ITEM(1, 0, 0, 770) },
    { -21900.0f, -17100.0f, 0xdcd9, 0x3481, ITEM(1, 0, 0, 772) },
    { -17284.05f, 62070.62f, 0xdf24, 0x8000, ITEM(4, 0, 0, 778) },
    { -61695.0f, 62785.0f, 0xdf24, 0x8000, ITEM(4, 0, 0, 780) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

HitPlane D_01F2A050[5] = {
    { 1, 1, 0, 4, 8, 0, { { -59245.0f, 0.0f, 23162.5f, 1.0f }, { -59245.0f, -1250.0f, 23162.5f, 1.0f }, {
      -59245.0f, -1250.0f, 22837.5f, 1.0f }, { -59245.0f, 0.0f, 22837.5f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -59245.0f, 0.0f, 22837.5f, 1.0f }, { -59245.0f, -1250.0f, 22837.5f, 1.0f }, {
      -58795.0f, -1250.0f, 22837.5f, 1.0f }, { -58795.0f, 0.0f, 22837.5f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -58795.0f, 0.0f, 22837.5f, 1.0f }, { -58795.0f, -1250.0f, 22837.5f, 1.0f }, {
      -58795.0f, -1250.0f, 23162.5f, 1.0f }, { -58795.0f, 0.0f, 23162.5f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -58795.0f, 0.0f, 23162.5f, 1.0f }, { -58795.0f, -1250.0f, 23162.5f, 1.0f }, {
      -59245.0f, -1250.0f, 23162.5f, 1.0f }, { -59245.0f, 0.0f, 23162.5f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F2A1E0[5] = {
    { 1, 1, 0, 4, 8, 0, { { -58945.0f, 0.0f, 23150.0f, 1.0f }, { -58945.0f, -1250.0f, 23150.0f, 1.0f }, {
      -58945.0f, -1250.0f, 22825.0f, 1.0f }, { -58945.0f, 0.0f, 22825.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -58945.0f, 0.0f, 22825.0f, 1.0f }, { -58945.0f, -1250.0f, 22825.0f, 1.0f }, {
      -58495.0f, -1250.0f, 22825.0f, 1.0f }, { -58495.0f, 0.0f, 22825.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -58495.0f, 0.0f, 22825.0f, 1.0f }, { -58495.0f, -1250.0f, 22825.0f, 1.0f }, {
      -58495.0f, -1250.0f, 23150.0f, 1.0f }, { -58495.0f, 0.0f, 23150.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -58495.0f, 0.0f, 23150.0f, 1.0f }, { -58495.0f, -1250.0f, 23150.0f, 1.0f }, {
      -58945.0f, -1250.0f, 23150.0f, 1.0f }, { -58945.0f, 0.0f, 23150.0f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F2A370[6] = {
    { 1, 1, 0, 4, 9, 0, { { -58778.0f, 0.0f, 19295.05f, 1.0f }, { -58778.0f, -528.735f, 19295.05f, 1.0f }, {
      -58778.0f, -528.735f, 18850.6f, 1.0f }, { -58778.0f, 0.0f, 18850.6f, 1.0f } } },
    { 1, 1, 0, 4, 9, 0, { { -58594.5f, -528.735f, 19870.95f, 1.0f }, { -58979.5f, -528.735f, 19496.85f, 1.0f }, {
      -58979.5f, 0.0f, 19496.85f, 1.0f }, { -58594.5f, 0.0f, 19870.95f, 1.0f } } },
    { 1, 1, 0, 4, 9, 0, { { -58274.0f, -528.735f, 19554.55f, 1.0f }, { -58594.5f, -528.735f, 19870.95f, 1.0f }, {
      -58594.5f, 0.0f, 19870.95f, 1.0f }, { -58274.0f, 0.0f, 19554.55f, 1.0f } } },
    { 1, 1, 0, 4, 9, 0, { { -58778.0f, 0.0f, 19295.05f, 1.0f }, { -58979.5f, 0.0f, 19496.85f, 1.0f }, { -58979.5f,
      -528.735f, 19496.85f, 1.0f }, { -58778.0f, -528.735f, 19295.05f, 1.0f } } },
    { 1, 1, 0, 4, 9, 0, { { -58274.0f, -528.735f, 19554.55f, 1.0f }, { -58274.0f, 0.0f, 19554.55f, 1.0f }, {
      -57703.0f, 0.0f, 19554.55f, 1.0f }, { -57703.0f, -528.735f, 19554.55f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F2A550[5] = {
    { 1, 1, 0, 4, 9, 0, { { -59059.5f, -0.684475f, 20554.3f, 1.0f }, { -59059.5f, -534.58f, 20554.3f, 1.0f }, {
      -59500.5f, -534.58f, 20020.9f, 1.0f }, { -59500.5f, -0.684475f, 20020.9f, 1.0f } } },
    { 1, 1, 0, 4, 9, 0, { { -59500.5f, -0.684475f, 20020.9f, 1.0f }, { -59500.5f, -534.58f, 20020.9f, 1.0f }, {
      -59078.0f, -534.58f, 19592.25f, 1.0f }, { -59078.0f, -0.684475f, 19592.25f, 1.0f } } },
    { 1, 1, 0, 4, 9, 0, { { -59078.0f, -0.684475f, 19592.25f, 1.0f }, { -59078.0f, -534.58f, 19592.25f, 1.0f }, {
      -58598.0f, -534.58f, 19710.0f, 1.0f }, { -58598.0f, -0.684475f, 19710.0f, 1.0f } } },
    { 1, 1, 0, 4, 9, 0, { { -58598.0f, -0.684475f, 19710.0f, 1.0f }, { -58598.0f, -534.58f, 19710.0f, 1.0f }, {
      -59059.5f, -534.58f, 20554.3f, 1.0f }, { -59059.5f, -0.684475f, 20554.3f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F2A6E0[3] = {
    { 1, 1, 0, 4, 8, 0, { { -58072.0f, 3.54898f, 19396.55f, 1.0f }, { -58072.0f, -497.221f, 19396.55f, 1.0f }, {
      -58670.5f, -497.221f, 18850.4f, 1.0f }, { -58670.5f, 3.54898f, 18850.4f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -57680.0f, 3.54898f, 19396.55f, 1.0f }, { -57680.0f, -497.221f, 19396.55f, 1.0f }, {
      -58072.0f, -497.221f, 19396.55f, 1.0f }, { -58072.0f, 3.54898f, 19396.55f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F2A7D0[4] = {
    { 1, 0, 0, 4, 8, 0, { { -58274.0f, -528.735f, 19554.55f, 1.0f }, { -58778.0f, -528.735f, 18850.6f, 1.0f }, {
      -58778.0f, -528.735f, 19295.05f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -58778.0f, -528.735f, 18850.6f, 1.0f }, { -58274.0f, -528.735f, 19554.55f, 1.0f }, {
      -57703.0f, -528.735f, 19554.55f, 1.0f }, { -57703.0f, -528.735f, 18850.6f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { -58778.0f, -528.735f, 19295.05f, 1.0f }, { -58979.5f, -528.735f, 19496.85f, 1.0f }, {
      -58594.5f, -528.735f, 19870.95f, 1.0f }, { -58274.0f, -528.735f, 19554.55f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F2A910[2] = {
    { 1, 1, 0, 4, 8, 0, { { -59059.5f, -534.58f, 20554.3f, 1.0f }, { -58598.0f, -534.58f, 19710.0f, 1.0f }, {
      -59078.0f, -534.58f, 19592.25f, 1.0f }, { -59500.5f, -534.58f, 20020.9f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F2A9B0[2] = {
    { 1, 1, 0, 4, 7, 0, { { -58072.0f, -497.221f, 19396.55f, 1.0f }, { -57680.0f, -497.221f, 19396.55f, 1.0f }, {
      -57680.5f, -497.221f, 18850.4f, 1.0f }, { -58670.5f, -497.221f, 18850.4f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

void *D_01F2AA50[24] = {
    0, (void *)func_01F25500, (void *)func_01F257D0, (void *)func_01F25B30, (void *)func_01F26DD0,
    (void *)func_01F25F80, (void *)func_01F26DE0, (void *)func_01F27340, (void *)func_01F27390, (void *)func_01F27840,
    (void *)func_01F27B50, (void *)func_01F27E60, (void *)func_01F28020, (void *)func_01F28150, (void *)func_01F282D0,
    (void *)func_01F28370, (void *)func_01F283A0, (void *)func_01F28660, (void *)func_01F28920, (void *)func_01F28BE0,
    (void *)func_01F28C30, 0, 0, 0,
};

Model_List D_01F2AAB0[] = {
    { 1302, 0, 0, 0, { -20000.0f, 0.0f, 20000.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1367, 0, 0, 69, { -58262.5f, -360.005f, 19193.25f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1294, 0, 0, 69, { -58554.5f, 0.0f, 19395.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { 1797, 0, 62, 0, { -20000.0f, -688.3995f, 20026.2f, 0.0f }, { 0.179796f, -0.0f, 0.00001f, 0.0f } },
    { 1838, 0, 79, 0, { -23460.0f, -553.4105f, 59573.84f, 0.0f }, { 1.570796f, 0.0f, -1.745329f, 0.0f } },
    { 1058, 0, 0, 82, { -59020.0f, 0.0f, 23000.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1058, 0, 82, 0, { -58720.0f, 0.0f, 23000.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1839, 0, 72, 69, { -59157.453f, -572.6027f, 21120.393f, 0.0f }, { -1.570796f, 0.0f, 1.221729f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F2AC60[] = {
    { 512, 61, -99600, 15000, 0, 0, 0, 451 },
    { 512, 62, -93600, 11500, 0, 0, 0, 448 },
    { 512, 63, -110000, 11600, 0, 6433, 0, 451 },
    { 512, 64, -99600, 22200, 0, -12867, 0, 449 },
    { 514, 65, -82600, 11500, 0, -6433, 0, 451 },
    { 512, 66, -80800, 22000, 0, 6433, 0, 451 },
    { 513, 67, -80600, 19000, 0, -12867, 0, 513 },
    { 513, 68, -20300, 18900, 0, -4289, 9, 0 },
    { 512, 71, -21200, -19200, 0, 6433, 0, 0 },
    { 512, 72, -18000, -18500, 0, 0, 0, 3 },
    { 513, 73, -19800, -21800, 0, -6433, 0, 513 },
    { 513, 74, -21900, -18200, 0, 8578, 0, 515 },
    { 520, 5, -99400, 31650, 0, 12867, 12, 384 },
    { 0 },
};
Stage_Draw D_01F2AD80 = { 0, (void *)func_01F292E0, (void *)func_01F29410, 0 };
Stage_Data D_01F2ADA0 = { (void *)D_01F29A70, (void *)D_01F29690, (void *)D_01F2AA50, (void *)D_01F2A000, (void *)D_01F2AAB0, (void *)D_01F2AC60, 0, (void *)func_01F28CE0, (void *)func_01F28E60, 9, 1, (void *)D_01F29580, (void *)func_01F292C0, (void *)&D_01F2AD80, (void *)func_01F28C90, (void *)func_01F28DC0, 0 };
s8 D_01F2ADF0[16] = { 96, -30, 98, -57, 0, 64, -78, -61, -56, -122, -108, 70, 0, 0, 0, 0 };
f32 D_01F2AE00[3] = { -58720.0f, 0.0f, 23000.0f };
f32 D_01F2AE10[2] = { -0.0f, -0.0f };
f32 D_01F2AE20[3] = { -59020.0f, 0.0f, 23000.0f };
f32 D_01F2AE30[2] = { -0.0f, -0.0f };
s16 D_01F2AE40[4] = { 1094, 10136, 0, 0 };
s16 D_01F2AE48[4] = { 1095, 10137, 0, 0 };

Stage_File D_01F2AE50[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_tokei_0a1_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_tokei_0a1_hhh_jms_cls } },
    { 1058, { &F_data_chr_item_b_clo_mdl, &F_data_demo_tokei_0a1_b_clo_anm, &F_data_chr_item_b_clo_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};

Stage_File D_01F2AE90[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_tokei_0a2_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_tokei_0a2_hhh_jms_cls } },
    { 1058, { &F_data_chr_item_b_clo_mdl, &F_data_demo_tokei_0a2_b_clo_anm, &F_data_chr_item_b_clo_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
Demo_Info D_01F2AED0 = { 12, (void *)D_0127AA80, (void *)D_01F2AE40, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };
Demo_Info D_01F2AF00 = { 12, (void *)D_0127AA80, (void *)D_01F2AE48, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
V4 D_01F2AF30 = { { -58808.85f, -606.0f, 22913.494f, 0.0f } };
V4 D_01F2AF40 = { { -58808.85f, -606.0f, 22913.494f, 0.0f } };
V4 D_01F2AF50 = { { -58808.85f, -606.0f, 22913.494f, 0.0f } };
V4 D_01F2AF60 = { { -58808.85f, -606.0f, 22913.494f, 0.0f } };
V4 D_01F2AF70 = { { -58808.85f, -606.0f, 22913.494f, 0.0f } };

typedef struct { u16 u0; u16 v0; u16 u1; u16 v1; } Rect;
Rect D_01F2AF80[8] = {
    { 0, 0, 496, 3056 }, { 512, 0, 1008, 2544 }, { 1280, 0, 1776, 2032 }, { 1280, 2048, 1776, 2544 },
    { 1792, 0, 2288, 3056 }, { 2304, 0, 2800, 2544 }, { 3072, 0, 3568, 2032 }, { 3072, 2048, 3568, 2544 },
};
s16 D_01F2AFC0[8] = { 1096, 10138, 0, 0, 0, 0, 0, 0 };
Demo_Info D_01F2AFD0 = { 12, (void *)D_0127AA80, (void *)D_01F2AFC0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };

Stage_File D_01F2B000[2] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_tokei_0b_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_tokei_0b_hhh_jms_cls } },
    { 0, { 0, 0, 0, 0 } },
};
s16 D_01F2B028[4] = { 1097, 10139, 0, 0 };
Demo_Info D_01F2B030 = { 12, (void *)D_0127AA80, (void *)D_01F2B028, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };

Stage_File D_01F2B060[2] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_tokei_0c_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_tokei_0c_hhh_jms_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F2B090[3] = { -58722.55f, 0.0f, 23009.684f };
f32 D_01F2B0A0[3] = { -119807.1f, -500.0f, 11403.505f };
s16 D_01F2B0B0[6] = { 1078, 10107, 10129, 1079, 10108, 10130 };
Demo_Info D_01F2B0C0 = { 11, (void *)D_0127AA80, (void *)D_01F2B0B0, 0, 0, 0, V2001(60007, 60004), 108.0f, 0.0f, 0.0f };

Stage_File D_01F2B0F0[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_ana_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_ana_hhh_jms_cls } },
    { 1048, { &F_data_chr_item_i_j_light_mdl, &F_data_demo_ana_i_j_light_anm, 0, 0 } },
    { 1055, { &F_data_chr_item_i_key_clock_mdl, &F_data_demo_ana_i_key_clock_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
s16 D_01F2B140[3] = { 1080, 10109, 10131 };
Demo_Info D_01F2B150 = { 11, (void *)D_0127AA80, (void *)D_01F2B140, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };

Stage_File D_01F2B180[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_ana_c_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_ana_c_hhh_jms_cls } },
    { 1048, { &F_data_chr_item_i_j_light_mdl, &F_data_demo_ana_c_i_j_light_anm, 0, 0 } },
    { 1055, { &F_data_chr_item_i_key_clock_mdl, &F_data_demo_ana_c_i_key_clock_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
s16 D_01F2B1D0[8] = { 1176, 10188, 0, 0, 0, 0, 0, 0 };
Demo_Info D_01F2B1E0 = { 15, (void *)D_0127AA80, (void *)D_01F2B1D0, 0, 0, 0, V2001(60021, 60018), 15.0f, 0.0f, 0.0f };

Stage_File D_01F2B210[3] = {
    { 258, { &F_data_chr_jms_hhl_jms_notex_mdl, &F_data_demo_dust_hhl_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_dust_hhl_jms_cls } },
    { 1069, { &F_data_chr_item_i_juice_mdl, &F_data_demo_dust_i_juice_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F2B250[3] = { -103202.05f, -97.754f, 8977.81f };
s32 D_01F2B260[1] = { 1174 };
s16 D_01F2B268[4] = { 178, 310, -1, -1 };
Demo_Info D_01F2B270 = { 10, 0, (void *)D_01F2B260, (void *)D_01F2B268, 25, 0, V2001(60057, 60050), 13.0f, 0.0f, 0.0f };
f32 D_01F2B2A0 = -99400.0f;
f32 D_01F2B2A4[2] = { -500.0f, 26400.0f };
f32 D_01F2B2B0[3] = { -111797.5f, -500.0f, 10785.03f };
f32 D_01F2B2C0[3] = { -99000.0f, -500.0f, 13600.0f };

Stage_File D_01F2B2D0[2] = {
    { 258, { &F_data_chr_jms_hhl_jms_notex_mdl, &F_data_demo_kao_hhl_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_kao_hhl_jms_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F2B300[4] = { -22800.0f, -700.0f, 59200.0f, 1.0f };
f32 D_01F2B330 = 90.0f;
f32 D_01F2B338 = 60.0f;
f32 D_01F2B340 = 164.0f;
f32 D_01F2B348 = 1.0f;

/* Types of these: from the code that uses them. */
u8 D_01F2B310[][2] = {
    { 42, 0 }, { 43, 0 }, { 43, 1 }, { 43, 2 }, { 43, 3 }, { 45, 0 }, { 45, 2 }, { 45, 4 }, { 42, 1 }, { 43, 4 },
    { 45, 1 }, { 45, 3 }, { 45, 5 }, { 0, 0 }, { 0, 0 }, { 0, 0 }
};
