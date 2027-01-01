/* Data of the overlay GY/PSN.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "hit_plane.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_edi_hhh_edi_kg1;
extern FileEntry F_data_chr_edi_hhh_edi_mdl;
extern FileEntry F_data_chr_item_b_dor_mdl;
extern FileEntry F_data_chr_item_i_colt_mdl;
extern FileEntry F_data_chr_item_i_j_light_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_demo_edi_korosu_b_dor_anm;
extern FileEntry F_data_demo_edi_korosu_hhh_edi_anm;
extern FileEntry F_data_demo_edi_korosu_hhh_edi_cls;
extern FileEntry F_data_demo_edi_korosu_hhh_jms_anm;
extern FileEntry F_data_demo_edi_korosu_hhh_jms_cls;
extern FileEntry F_data_demo_edi_korosu_i_colt_anm;
extern FileEntry F_data_demo_edi_korosu_i_j_light_anm;
extern u8 D_0127AA80[];
extern u8 D_0127DA80[];
extern u8 D_0128BA80[];
void func_01F25500();
void func_01F25A30();
void func_01F25A60();
void func_01F25A90();
void func_01F25AC0();
void func_01F25AF0();
void func_01F25B20();
void func_01F25E10();
void func_01F26290();
void func_01F26830();
void func_01F26B10();
void func_01F26BE0();

AnimeInfo D_01F26E00[16] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
    { 20008, 15, PAL(768, 921), 1074, 1088, 0 },
    { 20009, 15, PAL(768, 921), 1089, 1103, 0 },
    { 20010, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20011, 30, PAL(512, 614), 1134, 1163, 0 },
    { 20016, 15, PAL(1024, 1228), 1168, 1178, 0 },
    { 20017, 15, PAL(1024, 1228), 1183, 1193, 0 },
    { 20018, 30, PAL(512, 614), 1194, 1223, 0 },
    { 20019, 30, PAL(512, 614), 1224, 1253, 0 },
    { 20020, 30, PAL(1024, 1228), 1254, 1283, 0 },
    { 20025, 15, PAL(1024, 1228), 1288, 1298, 0 },
    { 20026, 15, PAL(1024, 1228), 1303, 1313, 0 },
    { 20027, 30, PAL(512, 614), 1314, 1343, 0 },
    { 20028, 30, PAL(512, 614), 1344, 1373, 0 },
    { 20037, 15, PAL(1024, 1228), 1374, 1388, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26ED0[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x40, 0x67, 0xC7, 0x00, 0x80, 0x00, 0xB8, 0x6C, 0x47, 0x40, 0xDA, 0x00, 0x80, 0xB0, 0xDC, 0x78,
        0x59, 0xB0, 0xDC, 0x40, 0x5E,
        0x00, 0x0C, 0x5F, 0xC7, 0x00, 0x80, 0x80, 0xCB, 0xD6, 0x47, 0xDC, 0xDD, 0x00, 0x80, 0xDC, 0xDD, 0xA4,
        0x5E,
        0x80, 0x35, 0x6A, 0xC7, 0x00, 0x80, 0x50, 0x32, 0x80, 0x47, 0xC2, 0xD8, 0x0C, 0x58,
        /* -89583.0, -0.0, -11145.54 */ 0x80, 0xF7, 0xAE, 0xC7, 0x00, 0x80, 0x24, 0x26, 0x2E, 0xC6,
        0xC0, 0x11, 0x12, 0xC8, 0x00, 0x80, 0x00, 0xD4, 0xAD, 0x47, 0x00, 0x00, 0x08, 0x5F, 0x6C, 0x5F, 0x08,
        0x5F,
        0x80, 0x0F, 0x09, 0xC8, 0x00, 0x80, 0x00, 0x48, 0xD5, 0x47, 0x78, 0x61,
        0x00, 0xA4, 0x9C, 0xC6, 0x00, 0x80, 0xC0, 0x00, 0x88, 0xC7, 0x40, 0x52, 0x47, 0xD7, 0x40, 0x5A, 0x47,
        0xD7,
        /* -100800.0, -0.0, 110000.0 */ 0x00, 0xE0, 0xC4, 0xC7, 0x00, 0x80, 0x00, 0xD8, 0xD6, 0x47,
        0x00, 0x77, 0xC9, 0xC7, 0x00, 0x80, 0x00, 0x51, 0xAE, 0x47, 0x00, 0x00, 0xD0, 0xDF, 0xD0, 0xDF, 0xD0,
        0xDF, 0xD0, 0xDF, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        /* -103228.1, -0.0, 89031.25 */ 0x10, 0x9E, 0xC9, 0xC7, 0x00, 0x80, 0xA0, 0xE3, 0xAD, 0x47,
        /* -103228.1, -0.0, 88968.75 */ 0x10, 0x9E, 0xC9, 0xC7, 0x00, 0x80, 0x60, 0xC4, 0xAD, 0x47,
        0x00, 0x08, 0x68, 0xC7, 0x00, 0x80, 0x00, 0x50, 0x43, 0x47, 0xB0, 0x64,
        0x8D, 0x78, 0xC9, 0xC7, 0x00, 0x80, 0xC0, 0xF9, 0xAE, 0x47, 0xB7, 0x5F,
        0x40, 0x6B, 0xC7, 0xC7, 0x00, 0x80, 0x80, 0xDC, 0xB2, 0x47, 0xA5, 0x60,
        0x8D, 0x90, 0xC5, 0xC7, 0x00, 0x80, 0xC0, 0xF9, 0xAE, 0x47, 0xB7, 0x5F,
        0xB6, 0xB3, 0x13, 0xC8, 0x00, 0x80, 0xC6, 0xD9, 0xAD, 0x47, 0xB7, 0x5F,
        0xB9, 0x72, 0xBD, 0xC7, 0x00, 0x80, 0x80, 0xF3, 0xAE, 0x47, 0x49, 0x62,
        0xBA, 0xA7, 0xBA, 0xC7, 0x00, 0x80, 0x00, 0x00, 0xAF, 0x47, 0x44, 0x5F,
        0xBA, 0x87, 0xB7, 0xC7, 0x00, 0x80, 0x00, 0x00, 0xAF, 0x47, 0x44, 0x5F,
        0x6D, 0xFB, 0xBB, 0xC7, 0x00, 0x80, 0x40, 0xAE, 0xAC, 0x47, 0xB7, 0x5F,
        0x1A, 0x69, 0x69, 0xC7, 0x00, 0x80, 0x05, 0xA9, 0x3E, 0xC7, 0xB7, 0x5F,
        0x6D, 0x53, 0xBE, 0xC7, 0x00, 0x80, 0x40, 0xAE, 0xAC, 0x47, 0xB7, 0x5F,
        0x40, 0x52, 0x9A, 0xC6, 0x00, 0x80, 0x83, 0x64, 0x86, 0xC7, 0xB7, 0x5F,
        0x40, 0xF9, 0xC0, 0xC7, 0x00, 0x80, 0x80, 0xB4, 0xAC, 0x47, 0x4A, 0x62,
        0xED, 0xFC, 0xC2, 0xC7, 0x00, 0x80, 0x19, 0xA9, 0xAC, 0x47, 0x4E, 0x5F,
        0x24, 0xB6, 0x07, 0xC8, 0x00, 0x80, 0xFF, 0xF8, 0x92, 0xC6, 0x3B, 0x5F,
        0xED, 0xF0, 0xC4, 0xC7, 0x00, 0x80, 0x19, 0xA9, 0xAC, 0x47, 0x4E, 0x5F,
        0x24, 0x46, 0x09, 0xC8, 0x00, 0x80, 0xFF, 0xF8, 0x92, 0xC6, 0x3B, 0x5F,
        0x00, 0x7A, 0x0A, 0xC8, 0x00, 0x80, 0x00, 0x38, 0x95, 0xC6, 0x40, 0x5A,
        0x66, 0xF0, 0xC8, 0xC7, 0x00, 0x80, 0x40, 0xAE, 0xAC, 0x47, 0x83, 0x63,
        0x6D, 0x37, 0xCB, 0xC7, 0x00, 0x80, 0x40, 0xAE, 0xAC, 0x47, 0xB7, 0x5F,
        0x80, 0x95, 0xC6, 0xC7, 0x00, 0x80, 0x00, 0xD4, 0xAD, 0x47, 0x08, 0x5F,
        0x00, 0xBB, 0xC6, 0xC7, 0x00, 0x80, 0x00, 0xF3, 0xAC, 0x47, 0x08, 0x5F,
        0x00, 0x84, 0xCB, 0xC7, 0x00, 0x80, 0x00, 0xD4, 0xAD, 0x47, 0xD9, 0x5E,
        0x27, 0x3F, 0x49, 0xC7, 0x00, 0x80, 0xC0, 0xFD, 0xD7, 0x47, 0x83, 0x63,
        0x41, 0xA0, 0x4F, 0xC7, 0x00, 0x80, 0x59, 0xFE, 0xD7, 0x47, 0xB7, 0x5F,
        0xDA, 0x56, 0x6B, 0xC7, 0x00, 0x80, 0xFA, 0xF6, 0x47, 0xC7, 0xB7, 0x5F,
        0x41, 0x50, 0x54, 0xC7, 0x00, 0x80, 0x59, 0xFE, 0xD7, 0x47, 0xB7, 0x5F,
        0xC0, 0x2D, 0x9E, 0xC6, 0x00, 0x80, 0x7D, 0x0B, 0x8B, 0xC7, 0xB7, 0x5F,
        0x41, 0x68, 0x69, 0xC7, 0x00, 0x80, 0x59, 0xFE, 0xD7, 0x47, 0xB7, 0x5F,
        0x94, 0x4F, 0x82, 0xC7, 0x00, 0x80, 0xC0, 0xFD, 0xD7, 0x47, 0x83, 0x63,
        0xCC, 0x40, 0x6C, 0xC7, 0x00, 0x80, 0x80, 0x6C, 0x6A, 0x47, 0x83, 0x63,
        0x80, 0x1B, 0x87, 0xC7, 0x00, 0x80, 0xC0, 0xA1, 0xD7, 0x47, 0x4A, 0x62,
        0x00, 0x77, 0x86, 0xC7, 0x00, 0x80, 0xC0, 0xB1, 0xD5, 0x47, 0xB7, 0x5F,
        0x01, 0x4E, 0x7D, 0xC7, 0x00, 0x80, 0xC0, 0xB1, 0xD5, 0x47, 0xB7, 0x5F,
        0x00, 0xA7, 0xC1, 0xC7, 0x00, 0x80, 0x00, 0xE8, 0x7D, 0x47, 0xD0, 0x5F,
        0x01, 0x56, 0x6B, 0xC7, 0x00, 0x80, 0xC0, 0xB1, 0xD5, 0x47, 0xB7, 0x5F,
        0x8D, 0x4C, 0xAF, 0xC7, 0x00, 0x80, 0x1F, 0x67, 0x03, 0xC6, 0xB7, 0x5F,
        0x81, 0x39, 0x5D, 0xC7, 0x00, 0x80, 0x00, 0xAC, 0xD5, 0x47, 0x58, 0x5F,
        0x01, 0x5E, 0x59, 0xC7, 0x00, 0x80, 0xC0, 0xB1, 0xD5, 0x47, 0xB7, 0x5F,
        0x00, 0xFF, 0xC3, 0xC7, 0x00, 0x80, 0x00, 0x50, 0xC3, 0x46, 0xD0, 0x5F,
        0x01, 0xBE, 0x49, 0xC7, 0x00, 0x80, 0xC0, 0xB1, 0xD5, 0x47, 0xB7, 0x5F,
        0xA0, 0x1D, 0xB4, 0xC7, 0x00, 0x80, 0xEC, 0xDA, 0x19, 0xC6, 0xB5, 0x5F,
        0x5A, 0x72, 0xAB, 0xC7, 0x00, 0x80, 0x19, 0x25, 0x2B, 0xC6, 0xB5, 0x5F,
        0xA0, 0x1D, 0xB4, 0xC7, 0x00, 0x80, 0xEC, 0x5A, 0x26, 0xC6, 0xB5, 0x5F,
        0xA0, 0x1D, 0xB4, 0xC7, 0x00, 0x80, 0xEC, 0xDA, 0x32, 0xC6, 0xB5, 0x5F,
        0x5A, 0x72, 0xAB, 0xC7, 0x00, 0x80, 0x1F, 0x25, 0x12, 0xC6, 0xB5, 0x5F,
        0x5A, 0x72, 0xAB, 0xC7, 0x00, 0x80, 0x1F, 0xA5, 0x1E, 0xC6, 0xB5, 0x5F,
        0x80, 0x9C, 0x62, 0xC7, 0x00, 0x80, 0x27, 0x77, 0x7A, 0x47, 0x83, 0x63,
        0xC0, 0x9D, 0x67, 0xC7, 0x00, 0x80, 0xC0, 0xFF, 0x78, 0x47, 0xDC, 0x59,
        0xE3, 0x20, 0x11, 0xC8, 0x00, 0x80, 0x8D, 0x78, 0xB0, 0x47, 0xB7, 0x5F,
        0xE0, 0x4A, 0x09, 0xC8, 0x00, 0x80, 0x6D, 0x7F, 0xD8, 0x47, 0xB7, 0x5F,
        0x46, 0x38, 0x13, 0xC8, 0x00, 0x80, 0x33, 0x5E, 0xAF, 0x47, 0xB7, 0x5F,
        0x00, 0x0E, 0x4E, 0xC7, 0x00, 0x80, 0x00, 0xF7, 0xD5, 0x47, 0x08, 0x63,
        0x00, 0xE9, 0x84, 0xC7, 0x00, 0x80, 0x00, 0xB9, 0xD7, 0x47, 0x08, 0x63,
        0x00, 0x30, 0x72, 0xC7, 0x00, 0x80, 0x80, 0xF7, 0xD7, 0x47, 0xDC, 0x61,
        0x00, 0x12, 0x5E, 0xC7, 0x00, 0x80, 0x80, 0xCB, 0xD6, 0x47, 0x78, 0x5D,
        0x00, 0x24, 0x74, 0xC7, 0x00, 0x80, 0x80, 0xCB, 0xD6, 0x47, 0x40, 0x5E,
        /* -148800.0, -0.0, 89700.0 */ 0x00, 0x50, 0x11, 0xC8, 0x00, 0x80, 0x00, 0x32, 0xAF, 0x47,
        0x4D, 0xDB, 0x11, 0xC8, 0x00, 0x80, 0xD3, 0xC1, 0xB0, 0x47, 0x4A, 0xDB, 0x09, 0x4F,
        0x00, 0x8C, 0x07, 0xC8, 0x00, 0x80, 0x00, 0xA0, 0xA5, 0xC6, 0x97, 0x60,
        0xC0, 0x76, 0xAF, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0x28, 0xC6, 0x40, 0x62,
};

Event_List D_01F27260[] = {
    { EV_FLAGS(274, 1, 0, 276, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 276) },
    { 0, EV_COND(2, 10, 7, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { EV_FLAGS(28, 0, 0, 0, 0, 0), EV_COND(2, 32, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 28) },
    { EV_FLAGS(292, 0, 0, 0, 0, 0), EV_COND(2, 50, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 292) },
    { EV_FLAGS(293, 0, 0, 0, 0, 0), EV_COND(2, 64, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 293) },
    { 0, EV_COND(2, 74, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 279) },
    { EV_FLAGS(277, 0, 0, 0, 0, 0), EV_COND(2, 92, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 277) },
    { EV_FLAGS(278, 0, 0, 0, 0, 0), EV_COND(2, 104, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 278) },
    { EV_FLAGS(284, 1, 0, 0, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(4, 122, 0, 33, 0), 0 },
    { EV_FLAGS(283, 1, 0, 0, 0, 0), EV_COND(2, 132, 8, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 10, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 62, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 62, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 63, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 63, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 280) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 93, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 93, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 64, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 64, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 94, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 94, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(282, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 95, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(282, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 95, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { 0, EV_COND(5, 158, 0, 96, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 283) },
    { 0, EV_COND(5, 168, 0, 96, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 283) },
#else
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 59, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 59, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 60, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 60, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 280) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 82, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(280, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 82, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 61, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 61, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 83, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(281, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 83, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(282, 0, 1, 0, 0, 0), EV_COND(5, 158, 0, 84, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(282, 0, 1, 0, 0, 0), EV_COND(5, 168, 0, 84, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { 0, EV_COND(5, 158, 0, 85, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 283) },
    { 0, EV_COND(5, 168, 0, 85, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 283) },
#endif
    { EV_FLAGS(283, 0, 0, 0, 0, 0), EV_COND(2, 158, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
    { EV_FLAGS(283, 0, 0, 0, 0, 0), EV_COND(2, 168, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(2033, 0, 0, 0, 0, 0), EV_COND(3, 178, 2, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 2033) },
    { 0, EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1970) },
    { 0, EV_COND(2, 202, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1971) },
    { 0, EV_COND(2, 214, 2, 0, 0, 0), EV_RESULT(4, 226, 1, 0, 0), EV_DONE(4, 0, 1972) },
    { 0, EV_COND(2, 226, 1, 0, 0, 0), EV_RESULT(4, 214, 2, 0, 0), EV_DONE(4, 0, 1972) },
    { 0, EV_COND(2, 238, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1973) },
    { 0, EV_COND(2, 250, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1974) },
    { 0, EV_COND(2, 262, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1975) },
    { 0, EV_COND(2, 274, 1, 0, 0, 0), EV_RESULT(4, 286, 2, 0, 0), EV_DONE(4, 0, 1976) },
    { 0, EV_COND(2, 286, 2, 0, 0, 0), EV_RESULT(4, 274, 1, 0, 1), EV_DONE(4, 0, 1976) },
    { 0, EV_COND(2, 298, 1, 0, 0, 0), EV_RESULT(4, 310, 2, 0, 0), EV_DONE(4, 0, 1977) },
    { 0, EV_COND(2, 310, 2, 0, 0, 0), EV_RESULT(4, 298, 1, 0, 1), EV_DONE(4, 0, 1977) },
    { 0, EV_COND(2, 322, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1978) },
    { 0, EV_COND(2, 334, 1, 0, 0, 0), EV_RESULT(4, 346, 2, 0, 0), EV_DONE(1, 0, 1979) },
    { 0, EV_COND(2, 346, 2, 0, 0, 0), EV_RESULT(4, 334, 1, 0, 1), EV_DONE(1, 0, 1979) },
    { 0, EV_COND(2, 358, 1, 0, 0, 0), EV_RESULT(4, 370, 2, 0, 0), EV_DONE(1, 0, 1980) },
    { 0, EV_COND(2, 370, 2, 0, 0, 0), EV_RESULT(4, 358, 1, 0, 1), EV_DONE(1, 0, 1980) },
    { 0, EV_COND(2, 382, 3, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 17, 2035) },
    { 0, EV_COND(2, 394, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1981) },
    { 0, EV_COND(2, 406, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1982) },
    { 0, EV_COND(2, 418, 3, 0, 0, 0), EV_RESULT(4, 430, 4, 0, 0), EV_DONE(9, 0, 1968) },
    { 0, EV_COND(2, 430, 4, 0, 0, 0), EV_RESULT(4, 418, 3, 0, 0), EV_DONE(9, 0, 1968) },
    { 0, EV_COND(2, 442, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(9, 255, 1983) },
    { 0, EV_COND(2, 454, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1984) },
    { 0, EV_COND(2, 466, 2, 0, 0, 0), EV_RESULT(4, 478, 1, 0, 0), EV_DONE(4, 0, 1985) },
    { 0, EV_COND(2, 478, 1, 0, 0, 0), EV_RESULT(4, 466, 2, 0, 0), EV_DONE(4, 0, 1985) },
    { 0, EV_COND(2, 490, 2, 0, 0, 0), EV_RESULT(4, 502, 1, 0, 0), EV_DONE(4, 0, 1986) },
    { 0, EV_COND(2, 502, 1, 0, 0, 0), EV_RESULT(4, 490, 2, 0, 0), EV_DONE(4, 0, 1986) },
    { 0, EV_COND(2, 514, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1987) },
    { 0, EV_COND(2, 526, 2, 0, 0, 0), EV_RESULT(4, 538, 1, 0, 1), EV_DONE(7, 0, 1988) },
    { 0, EV_COND(2, 538, 1, 0, 0, 0), EV_RESULT(4, 526, 2, 0, 0), EV_DONE(7, 0, 1988) },
    { 0, EV_COND(2, 550, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1989) },
    { 0, EV_COND(2, 562, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1990) },
    { 0, EV_COND(2, 574, 1, 0, 0, 0), EV_RESULT(4, 586, 2, 32, 1), EV_DONE(4, 0, 1991) },
    { 0, EV_COND(2, 598, 1, 0, 0, 0), EV_RESULT(4, 610, 2, 0, 0), EV_DONE(4, 0, 1992) },
    { 0, EV_COND(2, 610, 2, 0, 0, 0), EV_RESULT(4, 598, 1, 0, 0), EV_DONE(4, 0, 1992) },
    { 0, EV_COND(2, 622, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1993) },
    { EV_FLAGS(275, 1, 0, 0, 0, 0), EV_COND(2, 634, 1, 0, 0, 0), EV_RESULT(4, 646, 2, 32, 1), EV_DONE(4, 0, 1994) },
    { 0, EV_COND(2, 634, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1995) },
    { 0, EV_COND(2, 658, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1996) },
    { EV_FLAGS(2017, 0, 0, 0, 0, 0), EV_COND(3, 670, 4, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 2017) },
    { EV_FLAGS(2022, 0, 0, 0, 0, 0), EV_COND(3, 682, 3, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 2022) },
    { 0, EV_COND(2, 694, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 2018) },
    { 0, EV_COND(2, 706, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 2019) },
    { 0, EV_COND(2, 718, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 2020) },
    { 0, EV_COND(2, 730, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 2021) },
    { 0, EV_COND(2, 742, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 2030) },
    { 0, EV_COND(2, 754, 1, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 16, 2034) },
    { 0, EV_COND(2, 766, 4, 0, 0, 0), EV_RESULT(4, 778, 3, 0, 0), EV_DONE(4, 0, 2031) },
    { 0, EV_COND(2, 778, 3, 0, 0, 0), EV_RESULT(4, 766, 4, 0, 0), EV_DONE(4, 0, 2031) },
    { 0, EV_COND(2, 790, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 2032) },
    { 0, EV_COND(2, 802, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(9, 255, 2040) },
    { 0, EV_COND(2, 814, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(9, 255, 2041) },
#else
    { EV_FLAGS(1916, 0, 0, 0, 0, 0), EV_COND(3, 178, 2, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1916) },
    { 0, EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1853) },
    { 0, EV_COND(2, 202, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1854) },
    { 0, EV_COND(2, 214, 2, 0, 0, 0), EV_RESULT(4, 226, 1, 0, 0), EV_DONE(4, 0, 1855) },
    { 0, EV_COND(2, 226, 1, 0, 0, 0), EV_RESULT(4, 214, 2, 0, 0), EV_DONE(4, 0, 1855) },
    { 0, EV_COND(2, 238, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1856) },
    { 0, EV_COND(2, 250, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1857) },
    { 0, EV_COND(2, 262, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1858) },
    { 0, EV_COND(2, 274, 1, 0, 0, 0), EV_RESULT(4, 286, 2, 0, 0), EV_DONE(4, 0, 1859) },
    { 0, EV_COND(2, 286, 2, 0, 0, 0), EV_RESULT(4, 274, 1, 0, 1), EV_DONE(4, 0, 1859) },
    { 0, EV_COND(2, 298, 1, 0, 0, 0), EV_RESULT(4, 310, 2, 0, 0), EV_DONE(4, 0, 1860) },
    { 0, EV_COND(2, 310, 2, 0, 0, 0), EV_RESULT(4, 298, 1, 0, 1), EV_DONE(4, 0, 1860) },
    { 0, EV_COND(2, 322, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1861) },
    { 0, EV_COND(2, 334, 1, 0, 0, 0), EV_RESULT(4, 346, 2, 0, 0), EV_DONE(1, 0, 1862) },
    { 0, EV_COND(2, 346, 2, 0, 0, 0), EV_RESULT(4, 334, 1, 0, 1), EV_DONE(1, 0, 1862) },
    { 0, EV_COND(2, 358, 1, 0, 0, 0), EV_RESULT(4, 370, 2, 0, 0), EV_DONE(1, 0, 1863) },
    { 0, EV_COND(2, 370, 2, 0, 0, 0), EV_RESULT(4, 358, 1, 0, 1), EV_DONE(1, 0, 1863) },
    { 0, EV_COND(2, 382, 3, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 17, 1918) },
    { 0, EV_COND(2, 394, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1864) },
    { 0, EV_COND(2, 406, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1865) },
    { 0, EV_COND(2, 418, 3, 0, 0, 0), EV_RESULT(4, 430, 4, 0, 0), EV_DONE(9, 0, 1851) },
    { 0, EV_COND(2, 430, 4, 0, 0, 0), EV_RESULT(4, 418, 3, 0, 0), EV_DONE(9, 0, 1851) },
    { 0, EV_COND(2, 442, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(9, 255, 1866) },
    { 0, EV_COND(2, 454, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1867) },
    { 0, EV_COND(2, 466, 2, 0, 0, 0), EV_RESULT(4, 478, 1, 0, 0), EV_DONE(4, 0, 1868) },
    { 0, EV_COND(2, 478, 1, 0, 0, 0), EV_RESULT(4, 466, 2, 0, 0), EV_DONE(4, 0, 1868) },
    { 0, EV_COND(2, 490, 2, 0, 0, 0), EV_RESULT(4, 502, 1, 0, 0), EV_DONE(4, 0, 1869) },
    { 0, EV_COND(2, 502, 1, 0, 0, 0), EV_RESULT(4, 490, 2, 0, 0), EV_DONE(4, 0, 1869) },
    { 0, EV_COND(2, 514, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1870) },
    { 0, EV_COND(2, 526, 2, 0, 0, 0), EV_RESULT(4, 538, 1, 0, 1), EV_DONE(7, 0, 1871) },
    { 0, EV_COND(2, 538, 1, 0, 0, 0), EV_RESULT(4, 526, 2, 0, 0), EV_DONE(7, 0, 1871) },
    { 0, EV_COND(2, 550, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1872) },
    { 0, EV_COND(2, 562, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1873) },
    { 0, EV_COND(2, 574, 1, 0, 0, 0), EV_RESULT(4, 586, 2, 32, 1), EV_DONE(4, 0, 1874) },
    { 0, EV_COND(2, 598, 1, 0, 0, 0), EV_RESULT(4, 610, 2, 0, 0), EV_DONE(4, 0, 1875) },
    { 0, EV_COND(2, 610, 2, 0, 0, 0), EV_RESULT(4, 598, 1, 0, 0), EV_DONE(4, 0, 1875) },
    { 0, EV_COND(2, 622, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1876) },
    { EV_FLAGS(275, 1, 0, 0, 0, 0), EV_COND(2, 634, 1, 0, 0, 0), EV_RESULT(4, 646, 2, 32, 1), EV_DONE(4, 0, 1877) },
    { 0, EV_COND(2, 634, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1878) },
    { 0, EV_COND(2, 658, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1879) },
    { EV_FLAGS(1900, 0, 0, 0, 0, 0), EV_COND(3, 670, 4, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1900) },
    { EV_FLAGS(1905, 0, 0, 0, 0, 0), EV_COND(3, 682, 3, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1905) },
    { 0, EV_COND(2, 694, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1901) },
    { 0, EV_COND(2, 706, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1902) },
    { 0, EV_COND(2, 718, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1903) },
    { 0, EV_COND(2, 730, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1904) },
    { 0, EV_COND(2, 742, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1913) },
    { 0, EV_COND(2, 754, 1, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 16, 1917) },
    { 0, EV_COND(2, 766, 4, 0, 0, 0), EV_RESULT(4, 778, 3, 0, 0), EV_DONE(4, 0, 1914) },
    { 0, EV_COND(2, 778, 3, 0, 0, 0), EV_RESULT(4, 766, 4, 0, 0), EV_DONE(4, 0, 1914) },
    { 0, EV_COND(2, 790, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1915) },
    { 0, EV_COND(2, 802, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(9, 255, 1923) },
    { 0, EV_COND(2, 814, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(9, 255, 1924) },
#endif
    { 0, EV_COND(2, 826, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 39, 0) },
    { 0, EV_COND(2, 838, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 40, 0) },
    { 0, EV_COND(2, 850, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 40, 0) },
    { 0, EV_COND(2, 862, 0, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 38, 642) },
    { 0, EV_COND(2, 872, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 41, 0) },
    { 0, EV_COND(2, 886, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(23, 42, 648) },
    { 0, EV_COND(2, 898, 3, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 43, 0) },
    { 0 },
};

Item_List D_01F277D0[] = {
#ifndef VERSION_2001
    { -63000.0f, 110100.0f, 0xdec3, 0xbd4f, ITEM(1, 0, 0, 811) },
    { -60627.3f, 62541.21f, 0xdf6c, 0x8000, ITEM(4, 0, 0, 813) },
    { -59303.28f, 64840.74f, 0xdea4, 0x8000, ITEM(4, 0, 0, 815) },
    { -150406.45f, 90100.62f, 0xe126, 0xbc35, ITEM(5, 0, 0, 819) },
    { -149151.92f, 90827.54f, 0xddc0, 0xba69, ITEM(4, 0, 0, 823) },
    { -150338.6f, 90926.56f, 0xdecb, 0x3dda, ITEM(6, 0, 0, 825) },
    { -139575.8f, 110692.25f, 0xdec8, 0xbdab, ITEM(1, 0, 0, 827) },
    { -140459.6f, 109675.0f, 0xdf9e, 0x36c0, ITEM(2, 0, 0, 835) },
    { -140111.39f, 109100.0f, 0xdb3c, 0x3937, ITEM(3, 0, 0, 839) },
    { -140486.39f, 109500.0f, 0xdf9c, 0x3ca9, ITEM(3, 0, 0, 841) },
    { -20375.0f, -70075.0f, 0xdf74, 0x8000, ITEM(5, 0, 0, 1105) },
    { 0 },
#else
    { -63000.0f, 110100.0f, 0xdec3, 0xbd4f, ITEM(1, 0, 0, 734) },
    { -60627.3f, 62541.21f, 0xdf6c, 0x8000, ITEM(4, 0, 0, 736) },
    { -59303.28f, 64840.74f, 0xdea4, 0x8000, ITEM(4, 0, 0, 738) },
    { -150406.45f, 90100.62f, 0xe126, 0xbc35, ITEM(5, 0, 0, 742) },
    { -149151.92f, 90827.54f, 0xddc0, 0xba69, ITEM(4, 0, 0, 746) },
    { -150338.6f, 90926.56f, 0xdecb, 0x3dda, ITEM(6, 0, 0, 748) },
    { -139575.8f, 110692.25f, 0xdec8, 0xbdab, ITEM(1, 0, 0, 750) },
    { -140459.6f, 109675.0f, 0xdf9e, 0x36c0, ITEM(2, 0, 0, 758) },
    { -140111.39f, 109100.0f, 0xdb3c, 0x3937, ITEM(3, 0, 0, 762) },
    { -140486.39f, 109500.0f, 0xdf9c, 0x3ca9, ITEM(3, 0, 0, 764) },
    { -20375.0f, -70075.0f, 0xdf74, 0x8000, ITEM(5, 0, 0, 1028) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

HitPlane D_01F27890[2] = {
    { 1, 1, 0, 4, 0, 0, { { -103150.0f, -200.0f, 89600.0f, 1.0f }, { -103150.0f, 0.0f, 89600.0f, 1.0f }, {
      -103150.0f, 0.0f, 88400.0f, 1.0f }, { -103150.0f, -200.0f, 88400.0f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

void *D_01F27930[12] = {
    0, (void *)func_01F25500, (void *)func_01F25A30, (void *)func_01F25A60, (void *)func_01F25A90,
    (void *)func_01F25AC0, (void *)func_01F25AF0, (void *)func_01F25B20, (void *)func_01F25E10, (void *)func_01F26290,
    (void *)func_01F26830, 0,
};

Model_List D_01F27960[] = {
    { 1306, 0, 0, 0, { -59350.0f, 0.0f, 60625.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1068, 0, 0, 0, { -60000.0f, 0.0f, 60000.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1847, 0, 292, 0, { -59984.59f, -405.72318f, 65759.164f, 0.0f }, { 1.570797f, 0.000002f, 1.200001f, 0.0f } },
    { 1849, 0, 293, 0, { -89583.08f, -3.014023f, -11145.535f, 0.0f }, { 1.570796f, -0.0f, -0.61f, 0.0f } },
    { 1851, 0, 277, 0, { -140017.31f, -728.3682f, 109121.58f, 0.0f }, { -0.0f, -0.0f, 0.095444f, 0.0f } },
    { 1852, 0, 278, 0, { -20100.0f, -453.11374f, -69873.56f, 0.0f }, { 1.570796f, -0.0f, -0.726f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F27AB0[] = {
    { 512, 162, -149100, 90300, 0, -6433, 0, 0 },
#ifdef VERSION_2001
    { 512, 163, -94100, 89000, 0, -6433, 0, 0 },
    { 512, 164, -97000, 89000, 0, -6433, 0, 1 },
#endif
    { 512, 166, -57900, 110000, 0, -6433, 0, 3 },
    { 512, 167, -53200, 110000, 0, 6433, 0, 0 },
    { 512, 178, -92680, -9780, 0, 12867, 0, 0 },
    { 512, 179, -87400, -10400, 0, 0, 0, 0 },
    { 0 },
};
Stage_Data D_01F27B30 = { (void *)D_01F27260, (void *)D_01F26ED0, (void *)D_01F27930, (void *)D_01F277D0, (void *)D_01F27960, (void *)D_01F27AB0, 0, (void *)func_01F26B10, (void *)func_01F26BE0, 11, 1, (void *)D_01F26E00, 0, 0, 0, 0, 0 };
s16 D_01F27B78[5] = { 1117, 4519, 10110, 10179, 10217 };
s16 D_01F27B88[5] = { 1118, 4520, 10111, 10180, 10218 };
s16 D_01F27B98[5] = { 1119, 4521, 10112, 10181, 10219 };
s16 D_01F27BA8[6] = { 249, 375, 375, 480, -1, -1 };

s16 D_01F27BC0[22] = {
    81, 144, 144, 216, 216, 276, 276, 330, 330, 378, 378, 477, 477, 603, 603, 693, 693, 735, 735, 798, -1, -1,
};
s16 D_01F27BF0[18] = { 24, 78, 78, 237, 237, 300, 300, 420, 420, 519, 519, 570, 570, 612, 660, 744, -1, -1 };
s16 D_01F27C20[12] = { 9, 105, 105, 168, 168, 240, 240, 297, 297, 342, -1, -1 };
Demo_Info D_01F27C40 = { 56, (void *)D_0127AA80, (void *)D_01F27B78, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };
Demo_Info D_01F27C70 = { 56, (void *)D_0127DA80, (void *)D_01F27B88, (void *)D_01F27BC0, 15, 0, V2001(60022, 60019), 0.0f, 0.0f, 0.0f };
Demo_Info D_01F27CA0 = { 56, (void *)D_0128BA80, (void *)D_01F27B98, (void *)D_01F27C20, 33, 0, V2001(60023, 60020), 0.0f, 0.0f, 0.0f };

Stage_File D_01F27CD0[6] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_edi_korosu_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_edi_korosu_hhh_jms_cls } },
    { 264, { &F_data_chr_edi_hhh_edi_mdl, &F_data_demo_edi_korosu_hhh_edi_anm, &F_data_chr_edi_hhh_edi_kg1,
      &F_data_demo_edi_korosu_hhh_edi_cls } },
    { 1068, { &F_data_chr_item_b_dor_mdl, &F_data_demo_edi_korosu_b_dor_anm, 0, 0 } },
    { 1066, { &F_data_chr_item_i_colt_mdl, &F_data_demo_edi_korosu_i_colt_anm, 0, 0 } },
    { 1048, { &F_data_chr_item_i_j_light_mdl, &F_data_demo_edi_korosu_i_j_light_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27D50[3] = { -60000.0f, 0.0f, 60000.0f };
f32 D_01F27D60[2] = { -0.0f, -0.0f };
f32 D_01F27D70[3] = { -60117.0f, 0.0f, 61186.5f };
f32 D_01F27D80[3] = { -103400.0f, 0.0f, 89000.0f };
s32 D_01F27D90[1] = { 954 };
Demo_Info D_01F27DA0 = { 57, (void *)D_0127AA80, (void *)D_01F27D90, 0, 0, 0, V2001(60052, 60045), 0.0f, 0.0f, 0.0f };
f32 D_01F27DD0[3] = { -138700.0f, -50.0f, -21000.0f };
