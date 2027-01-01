/* Data of the overlay GZ/RYB.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32;

extern FileEntry F_data_chr_item_i_headphone_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_demo_kokuchi_hhh_jms_anm;
extern FileEntry F_data_demo_kokuchi_hhh_jms_cls;
extern FileEntry F_data_demo_kokuchi_i_headphone_anm;
void func_01F25500();
void func_01F25650();
void func_01F25910();
void func_01F25950();
void func_01F25BC0();
void func_01F25C50();

AnimeInfo D_01F25D80[18] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
    { 20012, 15, PAL(1024, 1228), 1078, 1088, 0 },
    { 20013, 15, PAL(1024, 1228), 1093, 1103, 0 },
    { 20014, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20015, 30, PAL(512, 614), 1134, 1163, 0 },
    { 20021, 15, PAL(1024, 1228), 1164, 1178, 0 },
    { 20022, 15, PAL(1024, 1228), 1179, 1193, 0 },
    { 20023, 30, PAL(512, 614), 1194, 1223, 0 },
    { 20024, 30, PAL(512, 614), 1224, 1253, 0 },
    { 20042, 15, PAL(1536, 1843), 1254, 1268, 0 },
    { 20043, 24, PAL(2048, 2457), 1269, 1292, 1 },
    { 20044, 15, PAL(1024, 1228), 1293, 1307, 0 },
    { 20045, 30, PAL(512, 614), 1308, 1337, 0 },
    { 20046, 15, PAL(1536, 1843), 1338, 1352, 0 },
    { 20047, 24, PAL(2048, 2457), 1353, 1376, 1 },
    { 20048, 15, PAL(1024, 1228), 1377, 1391, 0 },
    { 20049, 30, PAL(512, 614), 1392, 1421, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F25E70[] = {
        0x62, 0xE1, 0x94, 0x46, 0x00, 0x80, 0x54, 0x71, 0x6E, 0xC7, 0xDB, 0x61,
        0x00, 0x6C, 0x9D, 0x46, 0x00, 0x80, 0x00, 0x28, 0x6B, 0xC7, 0x40, 0x5A,
        0x00, 0x70, 0x94, 0x46, 0x00, 0x80, 0x00, 0xF4, 0x7B, 0xC6, 0x08, 0x5F,
        0x00, 0xD0, 0x9D, 0x46, 0x00, 0x80, 0x00, 0x7E, 0x81, 0xC6, 0x08, 0x5F,
        0x00, 0x98, 0x69, 0x47, 0x00, 0x80, 0x00, 0x3D, 0x5B, 0xC7, 0x08, 0x5F,
        0x00, 0x70, 0x94, 0x46, 0x00, 0x80, 0x00, 0x9A, 0x8D, 0xC6, 0x08, 0x5F,
        0x00, 0xD0, 0x9D, 0x46, 0x00, 0x80, 0x00, 0x1E, 0x91, 0xC6, 0x08, 0x5F,
        0x00, 0x70, 0x94, 0x46, 0x00, 0x80, 0x00, 0xDA, 0xAC, 0xC6, 0x08, 0x5F,
        0x00, 0x70, 0x94, 0x46, 0x00, 0x80, 0x00, 0x3A, 0x9D, 0xC6, 0x08, 0x5F,
        0x00, 0xD0, 0x9D, 0x46, 0x00, 0x80, 0x00, 0xBE, 0xA0, 0xC6, 0x08, 0x5F,
        0x00, 0xD0, 0x9D, 0x46, 0x00, 0x80, 0x00, 0x5E, 0xB0, 0xC6, 0x08, 0x5F,
        0x00, 0x70, 0x94, 0x46, 0x00, 0x80, 0x00, 0x7A, 0xBC, 0xC6, 0x08, 0x5F,
        0x00, 0x70, 0x94, 0x46, 0x00, 0x80, 0x00, 0xBA, 0xC2, 0xC6, 0x08, 0x5F,
        0x00, 0x60, 0xA4, 0x46, 0x00, 0x80, 0x00, 0xBC, 0xC5, 0xC6, 0xA0, 0x61,
        0xCB, 0xE0, 0x60, 0x47, 0x00, 0x80, 0x11, 0x70, 0x99, 0xC6, 0xA7, 0x61,
        0x00, 0x60, 0x6A, 0x47, 0x91, 0x63, 0x00, 0x80, 0x89, 0xC6, 0x40, 0x62, 0x40, 0x62,
        0x00, 0x10, 0x6F, 0x47, 0x51, 0xE3, 0x00, 0x30, 0x8E, 0xC6, 0x40, 0x62, 0xB0, 0x60,
        0x00, 0x40, 0x83, 0x46, 0x50, 0x61, 0x00, 0xA0, 0xA5, 0x46, 0x40, 0x62,
        0xE6, 0x50, 0x72, 0x47, 0x00, 0x80, 0xA8, 0x13, 0x9F, 0xC6, 0xA4, 0x61,
        0x61, 0xCF, 0x68, 0x47, 0x00, 0x80, 0xEB, 0xA9, 0xA5, 0xC6, 0x53, 0x5E,
        0x46, 0xB4, 0x65, 0x47, 0x00, 0x80, 0x7A, 0x6A, 0xB6, 0xC6, 0xD3, 0x5F,
        0x97, 0x70, 0xA5, 0x46, 0x00, 0x80, 0x00, 0x5A, 0x6B, 0xC7, 0xD2, 0x5F,
        0x51, 0xB6, 0x65, 0x47, 0x00, 0x80, 0x00, 0x10, 0xA4, 0xC6, 0x40, 0x5E,
        0xB1, 0x79, 0x66, 0x47, 0x00, 0x80, 0x95, 0x96, 0x97, 0xC6, 0x57, 0x5E,
        0x00, 0x58, 0x63, 0x47, 0x00, 0x80, 0xB9, 0x9A, 0x97, 0xC6, 0x40, 0x5E,
        0x8F, 0x57, 0xBF, 0x47, 0x00, 0x80, 0xF6, 0x8D, 0x99, 0xC6, 0xA3, 0x61,
        0xF9, 0x16, 0xC6, 0x47, 0x00, 0x80, 0xEF, 0xE7, 0x97, 0xC6, 0xFE, 0x5E,
        0x82, 0x6D, 0xC6, 0x47, 0x00, 0x80, 0xD4, 0xED, 0xA5, 0xC6, 0xFE, 0x5E,
        0x42, 0xC7, 0xC4, 0x47, 0x00, 0x80, 0x66, 0x7A, 0xAD, 0xC6, 0xC9, 0x5F,
        0x80, 0xB8, 0xC1, 0x47, 0x00, 0x80, 0x00, 0xD6, 0x95, 0xC6, 0xF7, 0x61,
        0x00, 0x30, 0x72, 0xC6, 0x00, 0x80, 0x90, 0x11, 0x5C, 0xC7, 0x1A, 0x60,
        0x1A, 0x17, 0xC8, 0x47, 0x00, 0x80, 0x44, 0x35, 0x9F, 0xC6, 0xA7, 0x61,
        0x80, 0x84, 0x66, 0x47, 0x00, 0x80, 0x00, 0x3F, 0x7C, 0xC7, 0xDC, 0x61,
        0x00, 0x48, 0x6E, 0x47, 0x00, 0x80, 0x00, 0x5F, 0x7F, 0xC7, 0x08, 0x5F,
        0x00, 0x48, 0x6E, 0x47, 0x00, 0x80, 0x00, 0x3F, 0x7C, 0xC7, 0x08, 0x5F,
        0x00, 0x98, 0x69, 0x47, 0x00, 0x80, 0x00, 0xAD, 0x72, 0xC7, 0x08, 0x5F,
        0x00, 0x48, 0x6E, 0x47, 0x00, 0x80, 0x00, 0x6F, 0x74, 0xC7, 0x08, 0x5F,
        0x00, 0x98, 0x69, 0x47, 0x00, 0x80, 0x00, 0xDD, 0x6A, 0xC7, 0x08, 0x5F,
        0x00, 0x48, 0x6E, 0x47, 0x00, 0x80, 0x00, 0x9F, 0x6C, 0xC7, 0x08, 0x5F,
        0x00, 0x98, 0x69, 0x47, 0x00, 0x80, 0x00, 0x0D, 0x63, 0xC7, 0x08, 0x5F,
        0x00, 0x48, 0x6E, 0x47, 0x00, 0x80, 0x00, 0xCF, 0x64, 0xC7, 0x08, 0x5F,
        0x00, 0x48, 0x6E, 0x47, 0x00, 0x80, 0x00, 0xFF, 0x5C, 0xC7, 0x08, 0x5F,
        0xEB, 0x4E, 0x9E, 0x46, 0x00, 0x80, 0xC3, 0x8B, 0x66, 0xC7, 0x00, 0x00, 0x55, 0xD8, 0x39, 0xE0, 0x55,
        0xD8,
        0x17, 0x38, 0x95, 0x46, 0x00, 0x80, 0xA5, 0x51, 0x64, 0xC7, 0x00, 0x00, 0xE2, 0xE4, 0x4B, 0x64, 0xE2,
        0xE4,
        0x00, 0xD0, 0x9D, 0x46, 0x00, 0x80, 0xFA, 0x8B, 0x6B, 0xC7, 0x4B, 0xE4, 0x00, 0x80, 0x4B, 0xE4, 0x4D,
        0xE4,
        0xEE, 0x46, 0xA3, 0x46, 0x00, 0x80, 0x03, 0xD9, 0x6F, 0xC7, 0x6E, 0x63,
        0x3D, 0xCA, 0xA3, 0x46, 0x00, 0x80, 0x14, 0x7D, 0x67, 0xC7, 0x7E, 0x61,
};

Event_List D_01F260C0[] = {
    { EV_FLAGS(500, 0, 0, 0, 0, 0), EV_COND(2, 0, 1, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 500) },
    { EV_FLAGS(500, 1, 0, 0, 0, 0), EV_COND(2, 0, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { EV_FLAGS(10, 1, 0, 499, 0, 0), EV_COND(2, 12, 2, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 499) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 24, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2281) },
    { 0, EV_COND(2, 36, 4, 0, 0, 0), EV_RESULT(4, 48, 3, 0, 0), EV_DONE(19, 0, 2282) },
    { 0, EV_COND(2, 60, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2283) },
    { 0, EV_COND(2, 72, 4, 0, 0, 0), EV_RESULT(4, 84, 3, 0, 0), EV_DONE(19, 0, 2284) },
    { 0, EV_COND(2, 96, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2285) },
    { 0, EV_COND(2, 108, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2286) },
    { 0, EV_COND(2, 84, 3, 0, 0, 0), EV_RESULT(4, 72, 4, 0, 0), EV_DONE(19, 0, 2287) },
    { 0, EV_COND(2, 120, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2288) },
    { 0, EV_COND(2, 132, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2289) },
    { 0, EV_COND(2, 144, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2290) },
    { 0, EV_COND(2, 156, 4, 0, 0, 0), EV_RESULT(4, 168, 3, 0, 1), EV_DONE(20, 0, 2280) },
    { 0, EV_COND(2, 168, 3, 0, 0, 0), EV_RESULT(4, 156, 4, 0, 1), EV_DONE(20, 0, 2280) },
    { EV_FLAGS(2291, 0, 0, 0, 0, 0), EV_COND(4, 180, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 2291) },
#else
    { 0, EV_COND(2, 24, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2164) },
    { 0, EV_COND(2, 36, 4, 0, 0, 0), EV_RESULT(4, 48, 3, 0, 0), EV_DONE(19, 0, 2165) },
    { 0, EV_COND(2, 60, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2166) },
    { 0, EV_COND(2, 72, 4, 0, 0, 0), EV_RESULT(4, 84, 3, 0, 0), EV_DONE(19, 0, 2167) },
    { 0, EV_COND(2, 96, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2168) },
    { 0, EV_COND(2, 108, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2169) },
    { 0, EV_COND(2, 84, 3, 0, 0, 0), EV_RESULT(4, 72, 4, 0, 0), EV_DONE(19, 0, 2170) },
    { 0, EV_COND(2, 120, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2171) },
    { 0, EV_COND(2, 132, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2172) },
    { 0, EV_COND(2, 144, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2173) },
    { 0, EV_COND(2, 156, 4, 0, 0, 0), EV_RESULT(4, 168, 3, 0, 1), EV_DONE(20, 0, 2163) },
    { 0, EV_COND(2, 168, 3, 0, 0, 0), EV_RESULT(4, 156, 4, 0, 1), EV_DONE(20, 0, 2163) },
    { EV_FLAGS(2174, 0, 0, 0, 0, 0), EV_COND(4, 180, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 2174) },
#endif
    { 0, EV_COND(4, 194, 11, 0, 0, 0), EV_RESULT(4, 208, 2, 46, 0), 0 },
#ifndef VERSION_2001
    { 0, EV_COND(2, 220, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 254, 2292) },
    { 0, EV_COND(2, 232, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2293) },
    { 0, EV_COND(2, 244, 3, 0, 0, 0), EV_RESULT(4, 256, 4, 0, 0), EV_DONE(19, 0, 2294) },
    { 0, EV_COND(2, 256, 4, 0, 0, 0), EV_RESULT(4, 244, 3, 0, 0), EV_DONE(19, 0, 2294) },
    { 0, EV_COND(2, 268, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2295) },
    { 0, EV_COND(2, 280, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2313) },
    { 0, EV_COND(2, 292, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2314) },
    { 0, EV_COND(2, 304, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 254, 2296) },
    { 0, EV_COND(2, 316, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2297) },
    { 0, EV_COND(2, 316, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2298) },
    { 0, EV_COND(2, 328, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2299) },
    { 0, EV_COND(2, 340, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 2300) },
    { 0, EV_COND(2, 352, 4, 0, 0, 0), EV_RESULT(4, 364, 3, 43, 0), EV_DONE(10, 0, 2312) },
    { 0, EV_COND(2, 376, 4, 0, 0, 0), EV_RESULT(4, 388, 3, 0, 1), EV_DONE(20, 0, 2301) },
    { 0, EV_COND(2, 388, 3, 0, 0, 0), EV_RESULT(4, 376, 4, 0, 1), EV_DONE(20, 0, 2301) },
    { 0, EV_COND(2, 400, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2302) },
    { 0, EV_COND(2, 412, 4, 0, 0, 0), EV_RESULT(4, 36, 4, 0, 0), EV_DONE(19, 0, 2303) },
    { 0, EV_COND(2, 424, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2304) },
    { 0, EV_COND(2, 436, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2305) },
    { 0, EV_COND(2, 448, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2306) },
    { 0, EV_COND(2, 460, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2307) },
    { 0, EV_COND(2, 472, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2308) },
    { 0, EV_COND(2, 484, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2309) },
    { 0, EV_COND(2, 48, 3, 0, 0, 0), EV_RESULT(4, 496, 4, 0, 0), EV_DONE(19, 0, 2310) },
    { 0, EV_COND(2, 496, 4, 0, 0, 0), EV_RESULT(4, 84, 3, 0, 0), EV_DONE(19, 0, 2311) },
#else
    { 0, EV_COND(2, 220, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 254, 2175) },
    { 0, EV_COND(2, 232, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2176) },
    { 0, EV_COND(2, 244, 3, 0, 0, 0), EV_RESULT(4, 256, 4, 0, 0), EV_DONE(19, 0, 2177) },
    { 0, EV_COND(2, 256, 4, 0, 0, 0), EV_RESULT(4, 244, 3, 0, 0), EV_DONE(19, 0, 2177) },
    { 0, EV_COND(2, 268, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2178) },
    { 0, EV_COND(2, 280, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2196) },
    { 0, EV_COND(2, 292, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2197) },
    { 0, EV_COND(2, 304, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 254, 2179) },
    { 0, EV_COND(2, 316, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2180) },
    { 0, EV_COND(2, 316, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2181) },
    { 0, EV_COND(2, 328, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2182) },
    { 0, EV_COND(2, 340, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 2183) },
    { 0, EV_COND(2, 352, 4, 0, 0, 0), EV_RESULT(4, 364, 3, 43, 0), EV_DONE(10, 0, 2195) },
    { 0, EV_COND(2, 376, 4, 0, 0, 0), EV_RESULT(4, 388, 3, 0, 1), EV_DONE(20, 0, 2184) },
    { 0, EV_COND(2, 388, 3, 0, 0, 0), EV_RESULT(4, 376, 4, 0, 1), EV_DONE(20, 0, 2184) },
    { 0, EV_COND(2, 400, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2185) },
    { 0, EV_COND(2, 412, 4, 0, 0, 0), EV_RESULT(4, 36, 4, 0, 0), EV_DONE(19, 0, 2186) },
    { 0, EV_COND(2, 424, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2187) },
    { 0, EV_COND(2, 436, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2188) },
    { 0, EV_COND(2, 448, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2189) },
    { 0, EV_COND(2, 460, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2190) },
    { 0, EV_COND(2, 472, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2191) },
    { 0, EV_COND(2, 484, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2192) },
    { 0, EV_COND(2, 48, 3, 0, 0, 0), EV_RESULT(4, 496, 4, 0, 0), EV_DONE(19, 0, 2193) },
    { 0, EV_COND(2, 496, 4, 0, 0, 0), EV_RESULT(4, 84, 3, 0, 0), EV_DONE(19, 0, 2194) },
#endif
    { 0, EV_COND(2, 508, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 14, 0) },
    { 0, EV_COND(2, 526, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 14, 0) },
    { 0, EV_COND(2, 544, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 14, 0) },
    { 0, EV_COND(2, 562, 4, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 14, 0) },
    { 0, EV_COND(2, 574, 4, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 15, 0) },
    { 0 },
};

Item_List D_01F263C0[] = {
#ifndef VERSION_2001
    { 98211.01f, -18540.0f, 0xe021, 0x8000, ITEM(6, 0, 0, 1201) },
    { 98205.0f, -18567.0f, 0xe021, 0x8000, ITEM(6, 0, 0, 1203) },
    { 60292.19f, -54801.33f, 0xe0c5, 0x3acf, ITEM(1, 0, 0, 1205) },
    { 60354.46f, -54797.49f, 0xe0c5, 0xad04, ITEM(1, 0, 0, 1207) },
    { 0 },
#else
    { 98211.01f, -18540.0f, 0xe021, 0x8000, ITEM(6, 0, 0, 1124) },
    { 98205.0f, -18567.0f, 0xe021, 0x8000, ITEM(6, 0, 0, 1126) },
    { 60292.19f, -54801.33f, 0xe0c5, 0x3acf, ITEM(1, 0, 0, 1128) },
    { 60354.46f, -54797.49f, 0xe0c5, 0xad04, ITEM(1, 0, 0, 1130) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};
void *D_01F26410[4] = { 0, (void *)func_01F25500, (void *)func_01F25650, 0 };
Stage_Draw D_01F26420 = { 0, (void *)func_01F25C50, 0, 0 };

Model_List D_01F26440[] = {
    { 1076, 0, 0, 0, { 19600.379f, -449.58505f, -61321.49f, 0.0f }, { -3.141587f, 1.551585f, 3.141587f, 0.0f } },
    { 1811, 0, 499, 10, { 20060.0f, -826.2005f, -60144.977f, 0.0f }, { 1.570796f, -0.0f, 1.372f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F264D0[] = {
    { 0 },
};
Stage_Data D_01F264F0 = { (void *)D_01F260C0, (void *)D_01F25E70, (void *)D_01F26410, (void *)D_01F263C0, (void *)D_01F26440, (void *)D_01F264D0, 0, (void *)func_01F25950, (void *)func_01F25BC0, 13, 1, (void *)D_01F25D80, 0, (void *)&D_01F26420, (void *)func_01F25910, 0, 0 };
s16 D_01F26538[4] = { 1165, 10246, 0, 0 };

s16 D_01F26540[24] = {
    164, 386, 386, 443, 443, 551, 551, 620, 620, 686, 686, 782, 782, 923, 923, 1004, 1004, 1073, 1073, 1202, 1202,
    1340, -1, -1,
};
Demo_Info D_01F26570 = { 86, 0, (void *)D_01F26538, (void *)D_01F26540, 3, 0, V2001(60064, 60057), 80.0f, 0.0f, 0.0f };
f32 D_01F265A0[3] = { 19600.379f, -449.58505f, -61321.49f };
f32 D_01F265B0[3] = { -3.141587f, 1.551585f, 3.141587f };

Stage_File D_01F265C0[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_kokuchi_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_kokuchi_hhh_jms_cls } },
    { 1076, { &F_data_chr_item_i_headphone_mdl, &F_data_demo_kokuchi_i_headphone_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
s32 D_01F26600[4] = { 0x3ECCCCCD, 0x3ECCCCCD, 0x3ECCCCCD, 0 };

s32 D_01F26610[28] = {
    0x3DCCCCCD, 0x3F666666, 0x3DCCCCCD, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
