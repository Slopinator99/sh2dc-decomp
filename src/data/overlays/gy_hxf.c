/* Data of the overlay GY/HXF.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16;

extern FileEntry F_data_chr_item_i_bear2_mdl;
extern FileEntry F_data_chr_item_i_bear_mdl;
extern FileEntry F_data_chr_item_i_flight_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_lau_lau_kg1;
extern FileEntry F_data_chr_lau_lau_mdl;
extern FileEntry F_data_demo_lau_damasu_hhh_jms_anm;
extern FileEntry F_data_demo_lau_damasu_hhh_jms_cls;
extern FileEntry F_data_demo_lau_damasu_i_bear2_anm;
extern FileEntry F_data_demo_lau_damasu_i_bear_anm;
extern FileEntry F_data_demo_lau_damasu_i_flight_anm;
extern FileEntry F_data_demo_lau_damasu_lau_anm;
extern FileEntry F_data_demo_lau_damasu_lau_cls;
void func_01F25500();
void func_01F25530();
void func_01F25900();
void func_01F25B00();
void func_01F25B50();
void func_01F25B80();
void func_01F25DD0();
void func_01F26000();
void func_01F26140();
void func_01F26190();
void func_01F262C0();
void func_01F263D0();

AnimeInfo D_01F26480[17] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
    { 20012, 15, PAL(1024, 1228), 1078, 1088, 0 },
    { 20013, 15, PAL(1024, 1228), 1093, 1103, 0 },
    { 20014, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20015, 30, PAL(512, 614), 1134, 1163, 0 },
    { 20016, 15, PAL(1024, 1228), 1168, 1178, 0 },
    { 20017, 15, PAL(1024, 1228), 1183, 1193, 0 },
    { 20018, 30, PAL(512, 614), 1194, 1223, 0 },
    { 20019, 30, PAL(512, 614), 1224, 1253, 0 },
    { 20020, 30, PAL(512, 614), 1254, 1283, 0 },
    { 20025, 15, PAL(1024, 1228), 1288, 1298, 0 },
    { 20026, 15, PAL(1024, 1228), 1303, 1313, 0 },
    { 20027, 30, PAL(512, 614), 1314, 1343, 0 },
    { 20028, 30, PAL(512, 614), 1344, 1373, 0 },
    { 20010, 30, PAL(512, 614), 1374, 1403, 0 },
    { 20011, 30, PAL(512, 614), 1404, 1433, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26560[] = {
        0x00, 0xE4, 0x09, 0xC8, 0x00, 0x80, 0x00, 0x4A, 0xC4, 0xC7, 0xB0, 0x64, 0xB0, 0x60,
        0x73, 0xFA, 0x08, 0xC8, 0x00, 0x80, 0xEA, 0x92, 0xC0, 0xC7, 0x90, 0x62,
        0x00, 0xB8, 0x08, 0xC8, 0x00, 0x80, 0x00, 0x99, 0x6D, 0xC7, 0x40, 0x62,
        0x00, 0x07, 0x99, 0xC6, 0x00, 0x80, 0x00, 0xC8, 0x7A, 0xC6, 0x72, 0x62,
        0x6E, 0x03, 0x96, 0xC6, 0x00, 0x80, 0x25, 0x4C, 0x82, 0xC6, 0x05, 0x5F,
        0x00, 0xF5, 0x9B, 0xC6, 0x00, 0x80, 0x00, 0xD0, 0x68, 0xC7, 0x40, 0x5A,
        0x00, 0xF5, 0x9B, 0xC6, 0x00, 0x80, 0x00, 0xFC, 0x69, 0xC7, 0xB0, 0x5C,
        0x00, 0xB1, 0x69, 0xC7, 0x00, 0x80, 0x00, 0x78, 0x9B, 0xC6, 0x14, 0x5D,
        0x00, 0xC3, 0x62, 0xC7, 0x00, 0x80, 0x14, 0xE1, 0x6A, 0xC7, 0x1E, 0x5D,
        0x00, 0x12, 0xAC, 0xC6, 0x00, 0x80, 0x00, 0x92, 0x9F, 0xC6, 0x08, 0x5F,
        0x17, 0x6B, 0xAB, 0xC6, 0x00, 0x80, 0x22, 0x50, 0xC3, 0xC7, 0x47, 0x5E,
        0x00, 0xDC, 0x91, 0xC6, 0x00, 0x80, 0x00, 0xB8, 0x6C, 0xC7, 0x40, 0x5E,
        0xFF, 0x82, 0x6C, 0xC7, 0x00, 0x80, 0x01, 0xF8, 0x9D, 0xC6, 0x9F, 0x5D,
        0x5C, 0x80, 0xA2, 0xC6, 0x00, 0x80, 0xBD, 0xC1, 0xC4, 0xC7, 0x3F, 0x5E,
        0xC0, 0x28, 0x6B, 0xC7, 0x00, 0x80, 0xFE, 0x8A, 0x6D, 0xC7, 0x3F, 0x5E,
        0xDA, 0x43, 0x6D, 0xC7, 0x00, 0x80, 0x53, 0x48, 0x6E, 0xC7, 0x3F, 0x5E,
        0x33, 0xD8, 0x62, 0xC7, 0x00, 0x80, 0x03, 0x91, 0x6D, 0xC7, 0xC7, 0x5E,
        0x00, 0x6E, 0x8C, 0xC6, 0x00, 0x80, 0x01, 0x2E, 0x9F, 0xC6, 0x08, 0x5F,
        0x00, 0x42, 0x8B, 0xC6, 0x00, 0x80, 0x00, 0x8E, 0xDA, 0xC6, 0xA4, 0x62,
        0x00, 0x42, 0xA4, 0xC6, 0x00, 0x80, 0x00, 0x6E, 0x8C, 0xC6, 0x08, 0x5F,
        0xFE, 0x67, 0x9C, 0xC6, 0x00, 0x80, 0xBE, 0x76, 0x67, 0xC7, 0xA0, 0x5D,
        0x00, 0x72, 0x83, 0xC6, 0x00, 0x80, 0x00, 0xB2, 0x89, 0xC6, 0xD6, 0x5E,
        0x00, 0x72, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x32, 0x96, 0xC6, 0x08, 0x5F,
        0x00, 0x0E, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x2E, 0x9F, 0xC6, 0x89, 0x5D,
        0x00, 0xF0, 0x82, 0xC6, 0x00, 0x80, 0x00, 0x74, 0xA4, 0xC6, 0xD0, 0x5F,
        0x00, 0x0E, 0x83, 0xC6, 0x00, 0x80, 0x37, 0x90, 0xA8, 0xC6, 0x89, 0x5D,
        0xFE, 0xF5, 0x95, 0xC6, 0x00, 0x80, 0x00, 0xCA, 0xA8, 0xC6, 0xC5, 0x63,
        0x9C, 0x4E, 0x83, 0xC6, 0x00, 0x80, 0x00, 0xF0, 0xB9, 0xC6, 0x40, 0x62,
        0x00, 0x72, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x62, 0xC0, 0xC6, 0x08, 0x5F,
        0x00, 0x72, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x49, 0xD9, 0xC6, 0x72, 0x62,
        0x00, 0x6E, 0x8C, 0xC6, 0x00, 0x80, 0x02, 0xBE, 0xD2, 0xC6, 0xA4, 0x62,
        0x00, 0x82, 0x91, 0xC6, 0x00, 0x80, 0x00, 0x4E, 0xBB, 0xC6, 0xD6, 0x5E,
        0x00, 0xE0, 0xC4, 0xC6, 0x00, 0x80, 0x00, 0x86, 0xBA, 0xC6, 0x40, 0x62,
        0xC6, 0xA3, 0x03, 0xC8, 0x00, 0x80, 0x7B, 0xDC, 0x68, 0xC7, 0x42, 0x62,
        0x00, 0x10, 0xA4, 0xC6, 0x00, 0x80, 0x00, 0x20, 0xB2, 0xC6, 0x40, 0x62,
        0x00, 0xDE, 0xC7, 0xC6, 0x00, 0x80, 0x00, 0xE6, 0xB2, 0xC6, 0x08, 0x63,
        0x00, 0x0E, 0xB5, 0xC6, 0x00, 0x80, 0x01, 0x2E, 0x9F, 0xC6, 0x08, 0x5F,
        0x00, 0x0E, 0xB5, 0xC6, 0x00, 0x80, 0x00, 0x5E, 0x97, 0xC6, 0x08, 0x5F,
        0x00, 0x0E, 0xB5, 0xC6, 0x00, 0x80, 0x01, 0xDE, 0x8A, 0xC6, 0x08, 0x5F,
        0x02, 0x9E, 0xB6, 0xC6, 0x00, 0x80, 0x00, 0x39, 0xB2, 0xC6, 0x08, 0x5F,
        0x00, 0xD1, 0x6C, 0xC7, 0x00, 0x80, 0x00, 0xE0, 0xC4, 0xC7, 0x08, 0x5F,
        0x00, 0x60, 0x06, 0xC8, 0x00, 0x80, 0x00, 0x99, 0x6D, 0xC7, 0x40, 0x62, 0x40, 0xCA,
        0x00, 0x10, 0x0B, 0xC8, 0x00, 0x80, 0x00, 0x99, 0x6D, 0xC7, 0x40, 0x62,
        0xFA, 0x7D, 0xC2, 0xC7, 0x00, 0x80, 0xFA, 0x36, 0x6C, 0xC7, 0x90, 0x62,
        0x00, 0x68, 0x0D, 0xC8, 0x00, 0x80, 0x80, 0xA5, 0x6D, 0xC7, 0x40, 0x62,
        0xE0, 0x2C, 0x0E, 0xC8, 0x00, 0x80, 0x1F, 0xCF, 0x68, 0xC7, 0x42, 0x62,
        0x00, 0x04, 0x0D, 0xC8, 0x00, 0x80, 0x00, 0xB0, 0x65, 0xC7, 0xD0, 0x63,
        0x00, 0x7C, 0xC4, 0xC7, 0x00, 0x80, 0x00, 0x28, 0xA0, 0xC6, 0xB0, 0x64,
        0x67, 0x05, 0x0D, 0xC8, 0x00, 0x80, 0x80, 0x14, 0x68, 0xC7, 0xA4, 0x5E,
        0xF7, 0x27, 0x07, 0xC8, 0x00, 0x80, 0x8A, 0xD1, 0x68, 0xC7, 0x40, 0x5E,
        0x80, 0x56, 0x05, 0xC8, 0x00, 0x80, 0x7E, 0xDB, 0x68, 0xC7, 0x08, 0x63,
        0x80, 0x42, 0x03, 0xC8, 0x00, 0x80, 0x02, 0xB8, 0x6C, 0xC7, 0x40, 0x62,
        0x00, 0xD0, 0x04, 0xC8, 0x00, 0x80, 0x00, 0x10, 0x6F, 0xC7, 0x40, 0x66, 0xD0, 0x63,
        0xA9, 0xFE, 0xAC, 0xC6, 0x00, 0x80, 0x0C, 0x62, 0x83, 0xC6, 0x56, 0x5D,
        0xF3, 0x4A, 0x69, 0xC7, 0x00, 0x80, 0x00, 0x20, 0xA2, 0xC6, 0xA4, 0x62,
        0x8E, 0x9C, 0x6B, 0xC7, 0x00, 0x80, 0x02, 0x72, 0x96, 0xC6, 0x78, 0x61,
        0xFE, 0xCB, 0xA6, 0xC6, 0x00, 0x80, 0x03, 0x22, 0x6C, 0xC7, 0x40, 0x62,
        0xB1, 0xDF, 0x98, 0xC6, 0x00, 0x80, 0x95, 0x45, 0x6D, 0xC7, 0x77, 0x5F,
        0x00, 0x40, 0x9C, 0xC6, 0x00, 0x80, 0x00, 0xF6, 0x6A, 0xC7, 0xD0, 0x5B,
        0xFF, 0x43, 0x67, 0xC7, 0x00, 0x80, 0x71, 0x45, 0x6F, 0xC7, 0xA5, 0x5C, 0x82, 0x4E,
        0xC0, 0x9B, 0x63, 0xC7, 0x00, 0x80, 0x57, 0x58, 0x70, 0xC7, 0xF2, 0x4A, 0x96, 0x60,
        0x0D, 0xCB, 0x65, 0xC7, 0x00, 0x80, 0xCD, 0xB5, 0x6D, 0xC7, 0x2D, 0xDC, 0x4F, 0x50,
        0x00, 0x66, 0x9E, 0xC6, 0x00, 0x80, 0x00, 0x9B, 0xC3, 0xC7, 0x1A, 0xE0, 0xB0, 0x54,
        0x00, 0xF8, 0xA7, 0xC6, 0x00, 0x80, 0x80, 0x11, 0xC3, 0xC7, 0x40, 0x5E,
};

Event_List D_01F26870[] = {
    { EV_FLAGS(207, 0, 0, 0, 0, 0), EV_COND(4, 0, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 207) },
    { EV_FLAGS(207, 1, 0, 0, 0, 0), EV_COND(1, 14, 2, 0, 0, 0), EV_RESULT(4, 26, 1, 22, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(15, 1, 0, 0, 0, 0), EV_COND(2, 38, 2, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 0) },
    { EV_FLAGS(15, 0, 0, 0, 0, 0), EV_COND(2, 38, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { EV_FLAGS(27, 0, 0, 0, 0, 0), EV_COND(2, 50, 4, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 27) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 62, 4, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 10, 1760) },
#else
    { 0, EV_COND(2, 62, 4, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 10, 1643) },
#endif
    { 0, EV_COND(2, 74, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 179) },
    { EV_FLAGS(169, 0, 0, 0, 0, 0), EV_COND(2, 86, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 169) },
    { 0, EV_COND(2, 86, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(13, 1, 0, 0, 0, 0), EV_COND(2, 98, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 37, 608) },
    { EV_FLAGS(617, 1, 0, 0, 0, 0), EV_COND(2, 98, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 37, 608) },
    { 0, EV_COND(2, 98, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 180) },
#ifndef VERSION_2001
    { EV_FLAGS(177, 0, 0, 0, 0, 0), EV_COND(10, 110, 4, 33, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 177) },
    { EV_FLAGS(177, 0, 0, 0, 0, 0), EV_COND(2, 110, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1739) },
    { EV_FLAGS(177, 1, 0, 0, 0, 0), EV_COND(2, 110, 4, 0, 0, 0), EV_RESULT(4, 122, 3, 0, 0), EV_DONE(1, 0, 1738) },
    { EV_FLAGS(177, 1, 0, 0, 0, 0), EV_COND(2, 122, 3, 0, 0, 0), EV_RESULT(4, 110, 4, 0, 0), EV_DONE(1, 0, 1738) },
    { 0, EV_COND(2, 134, 4, 0, 0, 0), EV_RESULT(4, 146, 3, 0, 0), EV_DONE(1, 0, 1758) },
    { 0, EV_COND(2, 146, 3, 0, 0, 0), EV_RESULT(4, 134, 4, 0, 0), EV_DONE(1, 0, 1758) },
    { 0, EV_COND(2, 158, 1, 0, 0, 0), EV_RESULT(4, 170, 2, 0, 0), EV_DONE(1, 0, 1756) },
    { 0, EV_COND(2, 170, 2, 0, 0, 0), EV_RESULT(4, 158, 1, 0, 0), EV_DONE(1, 0, 1756) },
    { 0, EV_COND(2, 182, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1757) },
    { EV_FLAGS(178, 1, 0, 0, 0, 0), EV_COND(2, 194, 4, 0, 0, 0), EV_RESULT(4, 206, 3, 0, 0), EV_DONE(1, 0, 1724) },
    { EV_FLAGS(178, 1, 0, 0, 0, 0), EV_COND(2, 206, 3, 0, 0, 0), EV_RESULT(4, 194, 4, 0, 0), EV_DONE(1, 0, 1724) },
#else
    { EV_FLAGS(177, 0, 0, 0, 0, 0), EV_COND(10, 110, 4, 30, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 177) },
    { EV_FLAGS(177, 0, 0, 0, 0, 0), EV_COND(2, 110, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1622) },
    { EV_FLAGS(177, 1, 0, 0, 0, 0), EV_COND(2, 110, 4, 0, 0, 0), EV_RESULT(4, 122, 3, 0, 0), EV_DONE(1, 0, 1621) },
    { EV_FLAGS(177, 1, 0, 0, 0, 0), EV_COND(2, 122, 3, 0, 0, 0), EV_RESULT(4, 110, 4, 0, 0), EV_DONE(1, 0, 1621) },
    { 0, EV_COND(2, 134, 4, 0, 0, 0), EV_RESULT(4, 146, 3, 0, 0), EV_DONE(1, 0, 1641) },
    { 0, EV_COND(2, 146, 3, 0, 0, 0), EV_RESULT(4, 134, 4, 0, 0), EV_DONE(1, 0, 1641) },
    { 0, EV_COND(2, 158, 1, 0, 0, 0), EV_RESULT(4, 170, 2, 0, 0), EV_DONE(1, 0, 1639) },
    { 0, EV_COND(2, 170, 2, 0, 0, 0), EV_RESULT(4, 158, 1, 0, 0), EV_DONE(1, 0, 1639) },
    { 0, EV_COND(2, 182, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1640) },
    { EV_FLAGS(178, 1, 0, 0, 0, 0), EV_COND(2, 194, 4, 0, 0, 0), EV_RESULT(4, 206, 3, 0, 0), EV_DONE(1, 0, 1607) },
    { EV_FLAGS(178, 1, 0, 0, 0, 0), EV_COND(2, 206, 3, 0, 0, 0), EV_RESULT(4, 194, 4, 0, 0), EV_DONE(1, 0, 1607) },
#endif
    { 0, EV_COND(2, 194, 4, 0, 0, 0), EV_RESULT(7, 0, 0, 0, 0), EV_DONE(1, 255, 178) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 194, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1725) },
    { 0, EV_COND(2, 206, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1725) },
    { 0, EV_COND(2, 218, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(0, 255, 1717) },
    { 0, EV_COND(2, 230, 1, 0, 0, 0), EV_RESULT(4, 242, 2, 0, 0), EV_DONE(1, 0, 1718) },
    { 0, EV_COND(2, 242, 2, 0, 0, 0), EV_RESULT(4, 230, 1, 0, 0), EV_DONE(1, 0, 1718) },
    { 0, EV_COND(2, 254, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1719) },
    { 0, EV_COND(2, 266, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1720) },
    { 0, EV_COND(2, 278, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1721) },
    { 0, EV_COND(2, 290, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1722) },
    { 0, EV_COND(2, 302, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1723) },
    { 0, EV_COND(2, 314, 3, 0, 0, 1), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 7, 1727) },
    { 0, EV_COND(2, 326, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1728) },
    { 0, EV_COND(2, 338, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1729) },
    { 0, EV_COND(2, 350, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1730) },
    { 0, EV_COND(2, 362, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1731) },
    { 0, EV_COND(2, 374, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1732) },
    { EV_FLAGS(176, 0, 0, 0, 0, 0), EV_COND(2, 386, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1734) },
    { EV_FLAGS(176, 1, 0, 0, 0, 0), EV_COND(2, 386, 1, 0, 0, 0), EV_RESULT(4, 398, 2, 0, 0), EV_DONE(7, 0, 1733) },
    { EV_FLAGS(176, 1, 0, 0, 0, 0), EV_COND(2, 398, 2, 0, 0, 0), EV_RESULT(4, 386, 1, 0, 0), EV_DONE(7, 0, 1733) },
    { 0, EV_COND(2, 410, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1736) },
    { 0, EV_COND(2, 422, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 254, 1737) },
    { 0, EV_COND(2, 434, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1741) },
    { 0, EV_COND(2, 446, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1742) },
    { 0, EV_COND(2, 458, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1743) },
    { 0, EV_COND(2, 470, 2, 0, 0, 0), EV_RESULT(4, 482, 1, 21, 0), EV_DONE(4, 0, 1744) },
    { 0, EV_COND(2, 494, 5, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1745) },
    { 0, EV_COND(2, 26, 1, 0, 0, 0), EV_RESULT(4, 14, 2, 0, 0), EV_DONE(4, 0, 1746) },
    { 0, EV_COND(2, 14, 2, 0, 0, 0), EV_RESULT(4, 26, 1, 0, 1), EV_DONE(4, 0, 1746) },
    { 0, EV_COND(2, 508, 1, 0, 0, 0), EV_RESULT(4, 520, 2, 0, 0), EV_DONE(4, 0, 1747) },
    { 0, EV_COND(2, 520, 2, 0, 0, 0), EV_RESULT(4, 508, 1, 0, 1), EV_DONE(4, 0, 1747) },
    { 0, EV_COND(2, 532, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1748) },
    { 0, EV_COND(2, 544, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1749) },
    { EV_FLAGS(17, 0, 1, 0, 0, 0), EV_COND(2, 556, 2, 0, 0, 0), EV_RESULT(4, 568, 1, 21, 0), EV_DONE(10, 0, 1750) },
    { 0, EV_COND(2, 580, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1751) },
    { 0, EV_COND(2, 592, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1752) },
    { 0, EV_COND(2, 604, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1753) },
    { 0, EV_COND(2, 616, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1754) },
    { EV_FLAGS(1755, 0, 0, 0, 0, 0), EV_COND(4, 628, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1755) },
#else
    { 0, EV_COND(2, 194, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1608) },
    { 0, EV_COND(2, 206, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1608) },
    { 0, EV_COND(2, 218, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(0, 255, 1600) },
    { 0, EV_COND(2, 230, 1, 0, 0, 0), EV_RESULT(4, 242, 2, 0, 0), EV_DONE(1, 0, 1601) },
    { 0, EV_COND(2, 242, 2, 0, 0, 0), EV_RESULT(4, 230, 1, 0, 0), EV_DONE(1, 0, 1601) },
    { 0, EV_COND(2, 254, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1602) },
    { 0, EV_COND(2, 266, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1603) },
    { 0, EV_COND(2, 278, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1604) },
    { 0, EV_COND(2, 290, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1605) },
    { 0, EV_COND(2, 302, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1606) },
    { 0, EV_COND(2, 314, 3, 0, 0, 1), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 7, 1610) },
    { 0, EV_COND(2, 326, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1611) },
    { 0, EV_COND(2, 338, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1612) },
    { 0, EV_COND(2, 350, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1613) },
    { 0, EV_COND(2, 362, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1614) },
    { 0, EV_COND(2, 374, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1615) },
    { EV_FLAGS(176, 0, 0, 0, 0, 0), EV_COND(2, 386, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1617) },
    { EV_FLAGS(176, 1, 0, 0, 0, 0), EV_COND(2, 386, 1, 0, 0, 0), EV_RESULT(4, 398, 2, 0, 0), EV_DONE(7, 0, 1616) },
    { EV_FLAGS(176, 1, 0, 0, 0, 0), EV_COND(2, 398, 2, 0, 0, 0), EV_RESULT(4, 386, 1, 0, 0), EV_DONE(7, 0, 1616) },
    { 0, EV_COND(2, 410, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1619) },
    { 0, EV_COND(2, 422, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 254, 1620) },
    { 0, EV_COND(2, 434, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1624) },
    { 0, EV_COND(2, 446, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1625) },
    { 0, EV_COND(2, 458, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1626) },
    { 0, EV_COND(2, 470, 2, 0, 0, 0), EV_RESULT(4, 482, 1, 21, 0), EV_DONE(4, 0, 1627) },
    { 0, EV_COND(2, 494, 5, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1628) },
    { 0, EV_COND(2, 26, 1, 0, 0, 0), EV_RESULT(4, 14, 2, 0, 0), EV_DONE(4, 0, 1629) },
    { 0, EV_COND(2, 14, 2, 0, 0, 0), EV_RESULT(4, 26, 1, 0, 1), EV_DONE(4, 0, 1629) },
    { 0, EV_COND(2, 508, 1, 0, 0, 0), EV_RESULT(4, 520, 2, 0, 0), EV_DONE(4, 0, 1630) },
    { 0, EV_COND(2, 520, 2, 0, 0, 0), EV_RESULT(4, 508, 1, 0, 1), EV_DONE(4, 0, 1630) },
    { 0, EV_COND(2, 532, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1631) },
    { 0, EV_COND(2, 544, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1632) },
    { EV_FLAGS(17, 0, 1, 0, 0, 0), EV_COND(2, 556, 2, 0, 0, 0), EV_RESULT(4, 568, 1, 21, 0), EV_DONE(10, 0, 1633) },
    { 0, EV_COND(2, 580, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1634) },
    { 0, EV_COND(2, 592, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1635) },
    { 0, EV_COND(2, 604, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1636) },
    { 0, EV_COND(2, 616, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1637) },
    { EV_FLAGS(1638, 0, 0, 0, 0, 0), EV_COND(4, 628, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1638) },
#endif
    { 0, EV_COND(2, 642, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 38, 0) },
    { 0, EV_COND(2, 654, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 39, 0) },
    { 0, EV_COND(2, 666, 3, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 39, 0) },
    { 0, EV_COND(2, 678, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 40, 0) },
    { 0, EV_COND(2, 690, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 41, 0) },
    { 0, EV_COND(2, 702, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 42, 0) },
    { 0, EV_COND(2, 714, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 43, 0) },
    { 0, EV_COND(2, 728, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 44, 0) },
    { 0, EV_COND(2, 742, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 45, 0) },
    { 0, EV_COND(2, 756, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 46, 0) },
    { EV_FLAGS(637, 0, 0, 0, 0, 0), EV_COND(2, 770, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 47, 637) },
    { 0, EV_COND(2, 770, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 48, 0) },
    { 0 },
};

Item_List D_01F26D20[] = {
#ifndef VERSION_2001
    { -18912.41f, -59963.79f, 0xdeb1, 0x8000, ITEM(4, 0, 0, 983) },
    { -59897.62f, -60610.93f, 0xde23, 0xb665, ITEM(2, 0, 0, 991) },
    { -140000.95f, -18733.99f, 0xdf4c, 0xb933, ITEM(1, 0, 0, 997) },
    { -140088.98f, -18751.0f, 0xdf4c, 0x347a, ITEM(1, 0, 0, 999) },
    { -139138.0f, -19950.0f, 0xdf9c, 0x8000, ITEM(6, 0, 0, 1001) },
    { -99094.4f, -61480.02f, 0xcaa6, 0xba40, ITEM(1, 0, 0, 1003) },
    { -100925.0f, -60625.0f, 0xdd65, 0x3a11, ITEM(2, 0, 0, 1405) },
    { 0 },
#else
    { -18912.41f, -59963.79f, 0xdeb1, 0x8000, ITEM(4, 0, 0, 906) },
    { -59897.62f, -60610.93f, 0xde23, 0xb665, ITEM(2, 0, 0, 914) },
    { -140000.95f, -18733.99f, 0xdf4c, 0xb933, ITEM(1, 0, 0, 920) },
    { -140088.98f, -18751.0f, 0xdf4c, 0x347a, ITEM(1, 0, 0, 922) },
    { -139138.0f, -19950.0f, 0xdf9c, 0x8000, ITEM(6, 0, 0, 924) },
    { -99094.4f, -61480.02f, 0xcaa6, 0xba40, ITEM(1, 0, 0, 926) },
    { -100925.0f, -60625.0f, 0xdd65, 0x3a11, ITEM(2, 0, 0, 1328) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

void *D_01F26DA0[12] = {
    0, (void *)func_01F25500, (void *)func_01F25530, (void *)func_01F25900, (void *)func_01F25B00,
    (void *)func_01F25B50, (void *)func_01F25B80, (void *)func_01F25DD0, (void *)func_01F26000, 0, 0, 0,
};

Model_List D_01F26DD0[] = {
    { 1049, 0, 0, 0, { -136987.81f, -487.47357f, -59603.016f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1029, 0, 0, 0, { -141153.94f, -21.03588f, -101035.805f, 0.0f }, { 0.0f, -0.92f, 0.0f, 0.0f } },
    { 1370, 0, 0, 0, { -140705.27f, -287.09152f, -100863.664f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1799, 0, 169, 0, { -59650.03f, -453.03882f, -19790.521f, 0.0f }, { 1.624297f, -0.053424f, 2.357611f, 0.0f } },
    { 1049, 0, 0, 0, { -140000.0f, -487.5f, -21600.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F26EF0[] = {
    { 0 },
};
Stage_Data D_01F26F10 = { (void *)D_01F26870, (void *)D_01F26560, (void *)D_01F26DA0, (void *)D_01F26D20, (void *)D_01F26DD0, (void *)D_01F26EF0, 0, (void *)func_01F26190, (void *)func_01F262C0, 10, 1, (void *)D_01F26480, (void *)func_01F263D0, 0, (void *)func_01F26140, 0, 0 };
f32 D_01F26F60[3] = { -22025.0f, -500.0f, -20200.0f };
s16 D_01F26F70[4] = { 960, 42, 0, 0 };
s16 D_01F26F78[6] = { 66, 144, 144, 219, -1, -1 };
Demo_Info D_01F26F90 = { 38, 0, (void *)D_01F26F70, (void *)D_01F26F78, 11, 0, V2001(60018, 60015), 0.0f, 0.0f, 0.0f };
f32 D_01F26FC0[3] = { -19991.2f, -0.0f, -16315.49f };
f32 D_01F26FD0[3] = { -20050.4f, -0.0f, -17397.28f };
f32 D_01F26FE0 = 0.21081814f;

s16 D_01F26FF0[20] = {
    1009, 2504, 10035, 10025, 10031, 1010, 2505, 10036, 10026, 10032, 1011, 2506, 10037, 10027, 10033, 1012, 2507,
    10038, 10028, 10034,
};

s16 D_01F27020[50] = {
    600, 648, 663, 717, 717, 804, 852, 894, 894, 978, 978, 1071, 1071, 1119, 1119, 1185, 1185, 1245, 1245, 1338, 1542,
    1623, 1623, 1707, 1707, 1791, 1791, 1857, 1857, 1926, 1926, 2019, 2019, 2223, 2307, 2361, 2361, 2496, 2601, 2664,
    2664, 2772, 2772, 2844, 2844, 2952, 2952, 3000, -1, -1,
};
Demo_Info D_01F27090 = { 39, 0, (void *)D_01F26FF0, (void *)D_01F27020, 13, 0, V2001(60066, 60059), 12.0f, 0.0f, 0.0f };

Stage_File D_01F270C0[6] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_lau_damasu_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_lau_damasu_hhh_jms_cls } },
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_lau_damasu_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_lau_damasu_lau_cls } },
    { 1031, { &F_data_chr_item_i_flight_mdl, &F_data_demo_lau_damasu_i_flight_anm, 0, 0 } },
    { 1029, { &F_data_chr_item_i_bear_mdl, &F_data_demo_lau_damasu_i_bear_anm, 0, 0 } },
    { 1030, { &F_data_chr_item_i_bear2_mdl, &F_data_demo_lau_damasu_i_bear2_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27140[7] = { -140748.55f, -158.3845f, -101210.49f, 0.0f, 0.000002f, -0.000011f, -0.0f };
