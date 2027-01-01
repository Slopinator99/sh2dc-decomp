/* Data of the overlay GX/XMY.BIN. */
#include "version.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef signed char s8; typedef unsigned char u8;

extern FileEntry F_data_chr2_item_b_d8x_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_notex_mdl;
extern FileEntry F_data_demo2_henjee_b_d8x_anm;
extern FileEntry F_data_demo2_henjee_hhh_mar_anm;
extern FileEntry F_data_demo2_henjee_hhh_mar_cls;
extern u8 D_01F26DE0[];
void func_01F261F0();
void func_01F26230();
void func_01F26330();
void func_01F26450();

/* places of the events: x, y, z, sizes */
unsigned char D_01F26600[] = {
        0x00, 0x40, 0x9C, 0x46, 0x00, 0x80, 0x00, 0xCE, 0x65, 0x47, 0xBC, 0x5E,
        0x03, 0xF0, 0x6B, 0x47, 0x00, 0x80, 0xFE, 0x67, 0xB0, 0x46, 0xB0, 0x60,
        0x00, 0xEC, 0x9A, 0x46, 0x00, 0x80, 0x00, 0xC4, 0x6A, 0x47, 0xB0, 0x60,
        0x00, 0x7C, 0x92, 0x46, 0xD0, 0xE7, 0x00, 0xA9, 0x62, 0x47, 0xD0, 0x5F,
        0x02, 0x5A, 0x6B, 0x47, 0x00, 0x80, 0x00, 0x4F, 0x71, 0x47, 0xD0, 0x5F,
        0xC5, 0x38, 0x9E, 0xC6, 0x00, 0x80, 0x7E, 0x4C, 0x71, 0xC7, 0xD9, 0x5F,
        0x00, 0x24, 0x90, 0x46, 0xD0, 0xE7, 0x00, 0x47, 0x6A, 0x47, 0xD0, 0x5F,
        0x00, 0xEE, 0x98, 0x46, 0xD0, 0xE7, 0x00, 0x26, 0x63, 0x47, 0xD0, 0x5F,
        0x00, 0xB2, 0x89, 0x46, 0xD0, 0xE7, 0x01, 0x68, 0x67, 0x47, 0x80, 0x5F,
        0x00, 0x8C, 0x91, 0xC6, 0x00, 0x80, 0xA1, 0x41, 0x9E, 0xC6, 0xD9, 0x5F,
        0x00, 0x95, 0xA4, 0x46, 0x1A, 0x7A, 0x00, 0x99, 0x6D, 0x47, 0x2B, 0x60, 0xDC, 0x61,
        0x00, 0x80, 0xA2, 0x46, 0x1A, 0x7A, 0x00, 0xC9, 0x65, 0x47, 0x40, 0x62, 0xDC, 0x61,
        0x3B, 0x07, 0x94, 0xC6, 0x00, 0x80, 0x00, 0xA2, 0x94, 0xC6, 0xD9, 0x5F,
        0xC3, 0x98, 0xA7, 0xC6, 0x00, 0x80, 0x7E, 0x4C, 0x71, 0xC7, 0xD9, 0x5F,
        0x00, 0xC4, 0x9F, 0xC6, 0x00, 0x80, 0x00, 0xB6, 0x99, 0xC6, 0x78, 0x5D, 0x40, 0xD2,
        0x00, 0x50, 0x91, 0xC6, 0x00, 0x80, 0xF4, 0x3E, 0x98, 0xC6, 0x75, 0xDB, 0x00, 0x80, 0x75, 0xDB, 0x19,
        0x5E,
        0x80, 0x0A, 0x9B, 0xC6, 0x00, 0x80, 0xFA, 0xAB, 0x95, 0xC6, 0x46, 0x62,
        0xFE, 0xC1, 0x97, 0xC6, 0x00, 0x80, 0x61, 0x9E, 0x6A, 0xC7, 0xD9, 0x5F,
        0x00, 0x37, 0x90, 0x46, 0xD0, 0xE7, 0x00, 0xB2, 0xC0, 0x47, 0x0F, 0x60,
        0x3B, 0x7C, 0x92, 0xC6, 0x00, 0x80, 0x81, 0x73, 0x63, 0xC7, 0xD9, 0x5F,
        0x3B, 0xA8, 0x98, 0xC6, 0x00, 0x80, 0x81, 0x73, 0x63, 0xC7, 0xD9, 0x5F,
        0x3B, 0xA7, 0xA3, 0xC6, 0x00, 0x80, 0x02, 0xD1, 0x6C, 0xC7, 0xD9, 0x5F,
        0x03, 0xDE, 0x8F, 0xC6, 0x00, 0x80, 0x82, 0x24, 0x67, 0xC7, 0x5F, 0x61,
        0x00, 0xEC, 0xA0, 0xC6, 0x00, 0x80, 0x4C, 0x64, 0x66, 0xC7, 0x4D, 0x62,
        0x00, 0x94, 0x97, 0xC6, 0x00, 0x80, 0xD5, 0x71, 0x6E, 0xC7, 0xEF, 0x5F,
        0xFD, 0x20, 0x68, 0x47, 0x00, 0x80, 0x00, 0xD2, 0x70, 0x47, 0xD0, 0x5F,
        0x00, 0xEC, 0xA9, 0x46, 0xD0, 0xE7, 0x00, 0x3C, 0xA5, 0x46, 0xD0, 0x5F,
        0xFD, 0x20, 0x68, 0x47, 0x00, 0x80, 0x00, 0xE2, 0x65, 0x47, 0xD0, 0x5F,
        0x00, 0xEC, 0xA9, 0x46, 0xD0, 0xE7, 0x00, 0x5C, 0x8F, 0x46, 0xD0, 0x5F,
        0x00, 0x88, 0x90, 0x46, 0xD4, 0xE7, 0x00, 0x30, 0xA7, 0x46,
        0x00, 0x94, 0x8E, 0x46, 0xD0, 0xE7, 0x00, 0x44, 0x93, 0x46, 0xD0, 0x5F,
        0x59, 0xA3, 0x78, 0xC7, 0x00, 0x80, 0x00, 0x56, 0x5B, 0x47, 0xD0, 0x5F,
        0x00, 0x0A, 0x70, 0xC7, 0x00, 0x80, 0xD9, 0x92, 0x51, 0x47, 0xD0, 0x5F,
        0x00, 0x3E, 0x9E, 0xC6, 0x00, 0x80, 0x80, 0x46, 0xC5, 0x47, 0xA7, 0x5F,
        0x00, 0x16, 0x6E, 0x47, 0x00, 0x80, 0x00, 0x70, 0x9E, 0xC6, 0xD0, 0x5F,
        0x00, 0x45, 0x66, 0xC7, 0x00, 0x80, 0xC0, 0x24, 0x57, 0x47, 0xD0, 0x5F,
        0x0C, 0xF9, 0x7A, 0xC7, 0x00, 0x80, 0xD9, 0x92, 0x51, 0x47, 0xD0, 0x5F,
        0xB3, 0x89, 0x6D, 0xC7, 0x28, 0x58, 0x81, 0x57, 0x57, 0x47, 0x19, 0x61,
        0x34, 0xB2, 0x96, 0xC6, 0x00, 0x80, 0xC0, 0x1F, 0xC3, 0x47, 0x30, 0x48, 0xB2, 0x59, 0x01, 0x58, 0x82,
        0x59,
        0x00, 0x66, 0x94, 0xC6, 0x00, 0x80, 0x80, 0xCF, 0xC3, 0x47, 0xE0, 0x5E,
        0x00, 0xA2, 0x94, 0xC6, 0x00, 0x80, 0x40, 0xD2, 0xC4, 0x47, 0xD0, 0x5F,
        0x00, 0x6C, 0x9D, 0xC6, 0x00, 0x80, 0x00, 0xA1, 0xC2, 0x47, 0x4C, 0x64,
        0x00, 0x28, 0xA0, 0xC6, 0x00, 0x80, 0x00, 0xA1, 0xC2, 0x47, 0x78, 0x5D,
        0x00, 0xA4, 0xA1, 0xC6, 0x00, 0x80, 0x00, 0xEB, 0xC3, 0x47, 0xD7, 0x60,
        0x00, 0x10, 0xA4, 0xC6, 0x00, 0x80, 0x00, 0xF9, 0xC4, 0x47, 0xB0, 0x5C,
        0x80, 0xE1, 0x63, 0x47, 0xD4, 0xE7, 0x00, 0x7F, 0x99, 0xC6, 0x30, 0x51, 0x62, 0x5E,
        0xED, 0x3E, 0x60, 0x47, 0xD4, 0xE7, 0xCC, 0xEE, 0x82, 0xC6, 0x95, 0xDA, 0x86, 0xD9,
        0x00, 0xFC, 0x69, 0x47, 0x1A, 0x7A, 0x00, 0x0C, 0x9E, 0xC6, 0x40, 0x5E, 0x30, 0x5F,
        0x00, 0x40, 0x67, 0x47, 0x1A, 0x7A, 0x00, 0x0C, 0x9E, 0xC6, 0x40, 0x5E, 0x30, 0x5F,
        0x51, 0xC0, 0x64, 0x47, 0xD0, 0xE7, 0x20, 0x23, 0x8A, 0xC6, 0x80, 0xD8, 0x0D, 0xD8, 0xED, 0xDC, 0x1F,
        0xD4, 0x6A, 0xDD, 0xF2, 0x57, 0x56, 0xDA, 0xAA, 0x5B, 0xBC, 0xCF, 0x9D, 0x59, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x92, 0x6A, 0x47, 0xD0, 0xE7, 0x00, 0x62, 0x8E, 0xC6, 0x40, 0xCE, 0x1A, 0x60,
        0x00, 0xC4, 0x6A, 0x47, 0xD0, 0xE7, 0x00, 0xF0, 0x87, 0xC6, 0xD0, 0xDF, 0x40, 0x5A,
        0x00, 0x91, 0x66, 0x47, 0xD0, 0xE7, 0x00, 0x46, 0x82, 0xC6, 0xB0, 0xD4, 0x78, 0x59, 0x1E, 0xDD, 0xE0,
        0x56,
        0x00, 0xDC, 0x66, 0x47, 0xD0, 0xE7, 0x00, 0xC8, 0x96, 0xC6, 0xA4, 0x5E, 0x08, 0x5B, 0x40, 0x62, 0x08,
        0x5B, 0x65, 0x64, 0xDC, 0x61, 0x6C, 0x63, 0x33, 0x64, 0x3A, 0x63, 0x40, 0x66,
        0x00, 0x79, 0x6A, 0x47, 0xD0, 0xE7, 0x00, 0x48, 0x8A, 0xC6, 0xB0, 0x54, 0xB0, 0x5C, 0x3A, 0xE3, 0xA4,
        0x62, 0x33, 0xE4, 0xB0, 0x64, 0x2B, 0xE6, 0x2D, 0x64, 0xD6, 0xE6, 0xDC, 0x65,
        0x00, 0xA3, 0x63, 0x47, 0xD0, 0xE7, 0x00, 0x20, 0x7D, 0xC6, 0xE2, 0xE0, 0x00, 0x80, 0xE2, 0xE0, 0xB0,
        0xDC, 0xD0, 0xE3, 0xDC, 0xE1, 0xF5, 0xE5, 0xDC, 0xE1,
};

Event_List D_01F26910[] = {
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { EV_FLAGS(662, 1, 0, 671, 1, 0), EV_COND(2, 0, 1, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
#endif
    { 0, EV_COND(2, 0, 1, 0, 0, 0), EV_RESULT(4, 12, 2, 55, 0), EV_DONE(1, 0, 2404) },
    { 0, EV_COND(2, 24, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 2426) },
    { 0, EV_COND(2, 36, 1, 0, 0, 0), EV_RESULT(4, 48, 2, 0, 1), EV_DONE(1, 0, 2432) },
    { 0, EV_COND(2, 48, 2, 0, 0, 0), EV_RESULT(4, 36, 1, 0, 1), EV_DONE(1, 0, 2432) },
    { EV_FLAGS(716, 1, 0, 0, 0, 0), EV_COND(2, 60, 1, 0, 0, 0), EV_RESULT(4, 72, 2, 0, 1), EV_DONE(1, 0, 2434) },
    { EV_FLAGS(716, 1, 0, 0, 0, 0), EV_COND(2, 72, 2, 0, 0, 0), EV_RESULT(4, 60, 1, 0, 0), EV_DONE(1, 0, 2434) },
    { 0, EV_COND(2, 60, 1, 0, 0, 0), EV_RESULT(7, 0, 0, 0, 0), EV_DONE(1, 255, 716) },
    { 0, EV_COND(2, 60, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 2433) },
    { 0, EV_COND(2, 72, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 2433) },
    { 0, EV_COND(2, 84, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 2435) },
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { EV_FLAGS(671, 0, 0, 711, 0, 0), EV_COND(2, 96, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 671) },
    { EV_FLAGS(671, 1, 0, 711, 0, 0), EV_COND(2, 96, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
#else
    { EV_FLAGS(671, 0, 0, 711, 0, 0), EV_COND(2, 96, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 671) },
    { EV_FLAGS(671, 1, 0, 711, 0, 0), EV_COND(2, 96, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
#endif
    { EV_FLAGS(711, 1, 0, 0, 0, 0), EV_COND(2, 96, 3, 0, 0, 0), EV_RESULT(4, 108, 4, 0, 0), EV_DONE(1, 0, 2437) },
    { EV_FLAGS(711, 1, 0, 0, 0, 0), EV_COND(2, 108, 4, 0, 0, 0), EV_RESULT(4, 96, 3, 0, 1), EV_DONE(1, 0, 2437) },
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { EV_FLAGS(671, 1, 0, 672, 0, 0), EV_COND(4, 120, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 10, 672) },
    { EV_FLAGS(672, 1, 0, 673, 0, 0), EV_COND(4, 134, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 11, 673) },
#else
    { EV_FLAGS(671, 1, 0, 672, 0, 0), EV_COND(4, 120, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 672) },
    { EV_FLAGS(672, 1, 0, 673, 0, 0), EV_COND(4, 134, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 10, 673) },
#endif
    { 0, EV_COND(2, 148, 2, 0, 0, 0), EV_RESULT(4, 160, 1, 0, 0), EV_DONE(1, 0, 2438) },
    { 0, EV_COND(2, 160, 1, 0, 0, 0), EV_RESULT(4, 148, 2, 0, 0), EV_DONE(1, 0, 2438) },
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { 0, EV_COND(2, 172, 5, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 715) },
#else
    { 0, EV_COND(2, 172, 5, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 715) },
#endif
    { 0, EV_COND(2, 186, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 39, 0) },
    { 0, EV_COND(2, 204, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 41, 0) },
    { 0, EV_COND(2, 216, 4, 0, 0, 0), EV_RESULT(4, 228, 3, 55, 0), EV_DONE(1, 0, 2431) },
    { 0, EV_COND(2, 240, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 2439) },
    { 0, EV_COND(2, 252, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 2440) },
    { 0, EV_COND(2, 264, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 2441) },
    { 0, EV_COND(2, 276, 4, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 53, 0) },
    { 0, EV_COND(2, 288, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 54, 0) },
    { 0, EV_COND(2, 300, 4, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 54, 0) },
    { 0, EV_COND(2, 312, 3, 0, 0, 0), EV_RESULT(4, 324, 4, 0, 0), EV_DONE(1, 0, 2442) },
    { 0, EV_COND(2, 324, 4, 0, 0, 0), EV_RESULT(4, 312, 3, 0, 1), EV_DONE(1, 0, 2442) },
    { 0, EV_COND(2, 336, 3, 0, 0, 0), EV_RESULT(4, 348, 4, 0, 0), EV_DONE(1, 0, 2443) },
    { 0, EV_COND(2, 348, 4, 0, 0, 0), EV_RESULT(4, 336, 3, 0, 1), EV_DONE(1, 0, 2443) },
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { EV_FLAGS(677, 0, 0, 0, 0, 0), EV_COND(2, 360, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 677) },
    { EV_FLAGS(705, 0, 0, 0, 0, 0), EV_COND(10, 370, 3, 82, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 705) },
#else
    { EV_FLAGS(677, 0, 0, 0, 0, 0), EV_COND(2, 360, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 677) },
    { EV_FLAGS(705, 0, 0, 0, 0, 0), EV_COND(10, 370, 3, 82, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 705) },
#endif
    { EV_FLAGS(705, 0, 0, 0, 0, 0), EV_COND(2, 370, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 2444) },
    { EV_FLAGS(705, 1, 0, 0, 0, 0), EV_COND(2, 370, 3, 0, 0, 0), EV_RESULT(4, 382, 4, 0, 0), EV_DONE(1, 0, 2445) },
    { EV_FLAGS(705, 1, 0, 0, 0, 0), EV_COND(2, 382, 4, 0, 0, 0), EV_RESULT(4, 370, 3, 0, 0), EV_DONE(1, 0, 2445) },
    { 0, EV_COND(2, 394, 1, 0, 0, 0), EV_RESULT(4, 406, 2, 0, 0), EV_DONE(1, 0, 2446) },
    { 0, EV_COND(2, 406, 2, 0, 0, 0), EV_RESULT(4, 394, 1, 0, 0), EV_DONE(1, 0, 2446) },
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { EV_FLAGS(711, 1, 0, 713, 0, 0), EV_COND(2, 418, 1, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 14, 713) },
#else
    { EV_FLAGS(711, 1, 0, 713, 0, 0), EV_COND(2, 418, 1, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 13, 713) },
#endif
    { EV_FLAGS(713, 1, 0, 714, 0, 1), EV_COND(1, 418, 1, 0, 0, 0), EV_RESULT(4, 430, 2, 0, 0), EV_DONE(1, 0, 2447) },
    { 0, EV_COND(2, 430, 2, 0, 0, 0), EV_RESULT(4, 418, 1, 0, 0), EV_DONE(1, 0, 2447) },
    { 0, EV_COND(2, 418, 1, 0, 0, 0), EV_RESULT(4, 430, 2, 0, 0), EV_DONE(1, 0, 2447) },
    { 0, EV_COND(2, 442, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 2448) },
    { 0, EV_COND(2, 454, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(0, 55, 2430) },
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { EV_FLAGS(706, 0, 0, 0, 0, 0), EV_COND(2, 466, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 706) },
#else
    { EV_FLAGS(706, 0, 0, 0, 0, 0), EV_COND(2, 466, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 706) },
#endif
    { 0, EV_COND(2, 484, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 2449) },
    { 0, EV_COND(2, 496, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 42, 0) },
    { 0, EV_COND(2, 508, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 43, 0) },
    { 0, EV_COND(2, 520, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 44, 0) },
    { EV_FLAGS(707, 0, 0, 0, 0, 0), EV_COND(2, 532, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 45, 707) },
    { EV_FLAGS(707, 1, 0, 0, 0, 0), EV_COND(2, 532, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 46, 0) },
    { 0, EV_COND(2, 544, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 35, 0) },
#if defined(VERSION_PAL) || defined(VERSION_KR)
    { EV_FLAGS(709, 0, 0, 0, 0, 0), EV_COND(5, 556, 5, 83, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 709) },
    { EV_FLAGS(709, 1, 0, 711, 0, 0), EV_COND(2, 570, 5, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 711) },
    { EV_FLAGS(708, 0, 0, 0, 0, 0), EV_COND(4, 584, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 12, 708) },
    { EV_FLAGS(711, 1, 0, 712, 0, 0), EV_COND(4, 598, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 13, 712) },
#else
    { EV_FLAGS(709, 0, 0, 0, 0, 0), EV_COND(5, 556, 5, 83, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 709) },
    { EV_FLAGS(709, 1, 0, 711, 0, 0), EV_COND(2, 570, 5, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 711) },
    { EV_FLAGS(708, 0, 0, 0, 0, 0), EV_COND(4, 584, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 11, 708) },
    { EV_FLAGS(711, 1, 0, 712, 0, 0), EV_COND(4, 598, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 12, 712) },
#endif
    { EV_FLAGS(709, 0, 0, 0, 0, 0), EV_COND(2, 556, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 47, 0) },
    { EV_FLAGS(710, 1, 0, 0, 0, 0), EV_COND(2, 612, 10, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 49, 0) },
    { EV_FLAGS(710, 0, 0, 0, 0, 0), EV_COND(2, 612, 10, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 48, 0) },
    { EV_FLAGS(710, 1, 0, 0, 0, 0), EV_COND(2, 646, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 50, 0) },
    { EV_FLAGS(710, 1, 0, 0, 0, 0), EV_COND(2, 660, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 51, 0) },
    { EV_FLAGS(710, 1, 0, 0, 0, 0), EV_COND(2, 674, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 51, 0) },
    { EV_FLAGS(710, 1, 0, 0, 0, 0), EV_COND(2, 692, 9, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 52, 0) },
    { EV_FLAGS(710, 1, 0, 0, 0, 0), EV_COND(2, 722, 9, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 52, 0) },
    { EV_FLAGS(710, 1, 0, 0, 0, 0), EV_COND(2, 752, 8, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 52, 0) },
    { EV_FLAGS(710, 0, 0, 0, 0, 0), EV_COND(2, 692, 9, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 48, 0) },
    { EV_FLAGS(710, 0, 0, 0, 0, 0), EV_COND(2, 722, 9, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 48, 0) },
    { EV_FLAGS(710, 0, 0, 0, 0, 0), EV_COND(2, 752, 8, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 48, 0) },
    { 0 },
};

Item_List D_01F26D70[] = {
    { -18837.48f, -20897.53f, 0xe1c2, 0, ITEM(4, 0, 0, 1427) },
    { -18877.62f, -20913.17f, 0xe1c2, 0, ITEM(4, 0, 0, 1429) },
    { -21138.42f, -19236.82f, 0xe06c, 0x3ded, ITEM(5, 0, 0, 1431) },
    { 22231.57f, 58982.41f, 0xe29b, 0x3a9a, ITEM(7, 0, 0, 1425) },
    { 22186.09f, 58937.16f, 0xe29b, 0xb428, ITEM(7, 0, 0, 1437) },
    { 60392.96f, 58394.51f, 0xdf23, 0, ITEM(4, 0, 0, 1433) },
    { 0 },
};
Stage_Draw D_01F26E20 = { 0, (void *)func_01F26450, 0, 0 };

Model_List D_01F26E40[] = {
    { 1872, 0, 706, 0, { -19205.004f, -359.0f, 99990.016f, 0.0f }, { -0.0f, -0.77f, -0.0f, 0.0f } },
    { 1870, 0, 677, 0, { 18500.004f, -2004.9999f, 21400.004f, 0.0f }, { -1.570796f, 0.0f, 0.0f, 0.0f } },
    { 1085, 0, 0, 0, { 17570.0f, -2000.0f, 59250.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { 1864, 0, 711, 0, { 57299.97f, -2007.5f, -16800.004f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F26F30[] = {
    { 513, 490, 20570, 60250, 0, -8578, 0, 1472 },
    { 512, 490, 18800, 58700, -2000, -2573, 0, 1473 },
    { 514, 492, -20400, -60380, 0, 0, 0, 4 },
    { 514, 493, -19780, -60660, 0, 0, 0, 4 },
    { 512, 494, -19700, -61450, 0, 0, 0, 3 },
    { 512, 495, -21130, -61000, 0, 0, 0, 3 },
    { 513, 496, -18730, -59140, 0, -4289, 0, 1 },
    { 513, 497, 60000, 59100, 0, 0, 0, 0 },
    { 513, 498, -64000, 55600, 0, 8578, 0, 1472 },
    { 0 },
};
Stage_Data D_01F27000 = { (void *)D_01F26910, (void *)D_01F26600, (void *)D_01F26DE0, (void *)D_01F26D70, (void *)D_01F26E40, (void *)D_01F26F30, 0, (void *)func_01F26230, (void *)func_01F26330, 16, 0, 0, 0, (void *)&D_01F26E20, (void *)func_01F261F0, 0, 0 };
f32 D_01F27050[3] = { 17570.0f, -2000.0f, 59250.0f };
s32 D_01F27060 = 0;
s16 D_01F27070[10] = { 3047, 10276, 3048, 10277, 3049, 10278, 3050, 10279, 3051, 10280 };

s16 D_01F27090[62] = {
    123, 129, 183, 333, 333, 384, 480, 525, 792, 924, 1014, 1152, 1152, 1248, 1248, 1317, 1317, 1398, 1458, 1608,
    1608, 1671, 1671, 1803, 1803, 1998, 2043, 2181, 2181, 2307, 2307, 2460, 2460, 2586, 2586, 2697, 2697, 2937, 2937,
    3069, 3069, 3150, 3339, 3507, 3507, 3660, 3660, 3807, 3870, 4050, 4050, 4425, 4590, 4668, 4668, 4767, 4767, 4875,
    4875, 5022, -1, -1,
};
Demo_Info D_01F27110 = { 100, 0, (void *)D_01F27070, (void *)D_01F27090, 0, 0, 60042, 63.0f, 0.0f, 0.0f };
f32 D_01F27140[3] = { 18031.8f, -2000.0f, 58766.5f };
s32 D_01F27150[1] = { 3052 };
s16 D_01F27158[6] = { 66, 210, 282, 405, -1, -1 };
Demo_Info D_01F27170 = { 101, 0, (void *)D_01F27150, (void *)D_01F27158, 30, 0, 60043, 0.0f, 0.0f, 0.0f };
f32 D_01F271A0[3] = { 17853.1f, -2000.0f, 58846.5f };
f32 D_01F271B0[3] = { 18250.0f, -2500.0f, 18600.0f };
f32 D_01F271C0[3] = { 58057.3f, -2000.0f, -17676.0f };
f32 D_01F271D0[3] = { 22000.0f, 0.0f, 56700.0f };

typedef struct { unsigned short start; unsigned short end; } DramaDemo_MessageTime;
DramaDemo_MessageTime D_01F271E0 = { 0, 60 };
s16 D_01F271E8[4] = { 0, 102, -1, -1 };

Stage_File D_01F271F0[3] = {
    { 262, { &F_data_chr_mar_hhh_mar_notex_mdl, &F_data_demo2_henjee_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1,
      &F_data_demo2_henjee_hhh_mar_cls } },
    { 1085, { &F_data_chr2_item_b_d8x_mdl, &F_data_demo2_henjee_b_d8x_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27234 = 0.0f;
f32 D_01F27238 = 4.0f;
s8 D_01F27240[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
f32 D_01F27250[3] = { 2.2f, 1.8f, 1.7f };
