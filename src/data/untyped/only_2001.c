/* Data that lies or looks different in every release; only the releases of 2001 have it. The number in a name is the address in Europe 2001, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "types.h"
#include "version.h"
#include "each.h"
#include "file_entry.h"
#if defined(VERSION_2001)

extern FileEntry F_data_bg_ma_ma81_map;
extern FileEntry F_data_bg_ma_ma85_map;
extern FileEntry F_data_bg_ru_ru04_map;
extern FileEntry F_data_bg_ru_ru09_cam;
extern FileEntry F_data_bg_ru_ru09_cld;
extern FileEntry F_data_bg_ru_ru09_kg2;
extern FileEntry F_data_bg_ru_ru09_map;
extern FileEntry F_data_bg_ru_ru12_map;
extern FileEntry F_data_bg_th_th01TR_tex;
extern FileEntry F_data_bg_th_th01_cam;
extern FileEntry F_data_bg_th_th01_cld;
extern FileEntry F_data_bg_th_th01_kg2;
extern FileEntry F_data_bg_th_th01_map;
extern FileEntry F_data_bg_th_th02_map;
extern FileEntry F_data_bg_th_th03_map;
extern FileEntry F_data_bg_th_th04_map;
extern FileEntry F_data_bg_th_th05TR_tex;
extern FileEntry F_data_bg_th_th05_cam;
extern FileEntry F_data_bg_th_th05_cld;
extern FileEntry F_data_bg_th_th05_kg2;
extern FileEntry F_data_bg_th_th05_map;
extern FileEntry F_data_bg_th_th06_map;
extern FileEntry F_data_bg_th_th07_map;
extern FileEntry F_data_bg_th_th08_map;
extern FileEntry F_data_bg_th_th09_map;
extern FileEntry F_data_chr_item_x_ample_mdl;
extern FileEntry F_data_chr_item_x_drink_mdl;
extern FileEntry F_data_chr_item_x_firstaid_mdl;
extern FileEntry F_data_chr_item_x_handbul_mdl;
extern FileEntry F_data_chr_item_x_riflebul_mdl;
extern FileEntry F_data_chr_item_x_shotbul_mdl;
extern u8 D_00372DE0[];
extern u8 D_00372E00[];
extern u8 D_00372E20[];
extern u8 D_00372E40[];
extern u8 D_00372E80[];
extern u8 D_00372EA0[];
extern u8 D_00372EC0[];
extern u8 D_00372EE0[];
extern u8 D_00372F20[];
extern u8 D_00372F40[];
extern u8 D_00372F80[];
extern u8 D_00372FA0[];
extern u8 D_00372FC0[];
extern u8 D_00372FE0[];
extern u8 D_00373000[];
extern u8 D_00373020[];
extern u8 D_00373040[];
extern u8 D_00373080[];
extern u8 D_003730A0[];
extern u8 D_003730C0[];
extern u8 D_003730E0[];
extern u8 D_00373100[];
extern u8 D_00373120[];
extern u8 D_00373140[];
extern u8 D_00373160[];
extern u8 D_00373180[];
extern u8 D_003731A0[];
extern u8 D_003731C0[];
extern u8 D_003731E0[];
extern u8 D_00373200[];
extern u8 D_00373220[];
extern u8 D_00373240[];
extern u8 D_00373260[];
extern u8 D_00373280[];
extern u8 D_003732A0[];
extern u8 D_003732C0[];
extern u8 D_003732E0[];
extern u8 D_00373300[];
extern u8 D_00373320[];
extern u8 D_00373340[];
extern u8 D_00373360[];
extern u8 D_00373380[];
extern u8 D_003733A0[];
extern u8 D_003733C0[];
extern u8 D_003733E0[];
extern u8 D_00373400[];
extern u8 D_00373420[];
extern u8 D_00373440[];
extern u8 D_00373460[];
extern u8 D_00373480[];
extern u8 D_003734A0[];
extern u8 D_003734C0[];
extern u8 D_003734E0[];
extern u8 D_00373500[];
extern u8 D_00373520[];
extern u8 D_00373540[];
extern u8 D_00373560[];
extern u8 D_00373580[];
extern u8 D_003735A0[];
extern u8 D_003735C0[];
extern u8 D_003735E0[];
extern u8 D_00373600[];
extern u8 D_00373640[];
extern u8 D_00373680[];
extern u8 D_003736A0[];
extern u8 D_003736C0[];
extern u8 D_003736E0[];
extern u8 D_00373700[];
extern u8 D_00373720[];
extern u8 D_00373740[];
extern u8 D_00373760[];
extern u8 D_00373780[];
extern u8 D_003737A0[];
extern u8 D_003737C0[];
extern u8 D_003737E0[];
void HH_Class_Fire_Phenomenon_00();
void HH_Class_Flame_00();
void HH_Class_Flame_01();
void HH_Class_Flame_02();
void HH_Class_Flame_03();
void HH_Class_Prefix_Flame_00();
void HH_Class_Prefix_Flame_01();
void HH_Class_Prefix_Flame_02();
void HH_Class_Prefix_Flame_03();
void HH_Class_Prefix_Smoke_00();
void HH_Class_Smoke_00();
void HH_Class_Suffix_Flame_00();
void HH_Class_Suffix_Flame_01();
void HH_Class_Suffix_Flame_02();
void HH_Class_Suffix_Flame_03();
void HH_Class_Suffix_Smoke_00();
void func_001CB0F0();
void func_00291520();
void func_00291A50();
void func_00292320();
void func_002923D0();
void Piece_DropMain();
void func_002930C0();
void func_00293150();
void func_002931C0();
void func_00293520();
void ungetc();
void func_002B7020();
void func_002B7370();
void func_002B7438();
void func_002B7530();
void func_002BAF40();
void func_002BB070();
void func_002BB100();
void func_002BB110();
void func_002BB120();
void func_002BB130();
void titleExit();
void titleFadeIn();
void titleFadeOut();
void titleFadeOutNewGame();
void titleRiddleSelect();

unsigned char D_E01_002B7080[48] = { 0 };

typedef struct { int x00[3]; short x0C[2]; int x10[3]; short x1C[2]; int x20[3]; short x2C[2]; int x30[6]; short x48[2]; int x4C[3]; short x58[2]; int x5C[8]; short x7C[2]; int x80[308]; short x550[2]; int x554[14]; short x58C[2]; int x590[32]; short x610[2]; int x614[33]; short x698[2]; int x69C[17]; short x6E0[2]; int x6E4[4]; short x6F4[4]; int x6FC[8]; short x71C[2]; int x720; short x724[2]; int x728[41]; short x7CC[2]; int x7D0[196]; short xAE0[2]; int xAE4[3]; short xAF0[4]; int xAF8[5]; short xB0C[2]; int xB10[9]; short xB34[2]; int xB38[33]; float xBBC; } Mix_E01_002C5A50;
Mix_E01_002C5A50 D_E01_002C5A50 = {
    { 0, 0, 0 },
    { 152, 1 },
    { 0x24EFC, 0x4A6DC, 0x72680 },
    { 2712, 9 },
    { 0xB23D0, 0x24420, 0x44918 },
    { 1036, 6 },
    { 0x77B0C, 0x9D6D8, 0xBB8B8, 0xD12C4, 0, 0x1A7AC },
    { 3876, 4 },
    { 0x640DC, 0x85368, 0xA9008 },
    { 1812, 13 },
    { 0xE3898, 0xFD994, 0x113350, 0x26598, 0x46C98, 0x62240, 0x83134, 0xBB67C },
    { -3428, 13 },
    { 0, 0, 0, 0, 424, 984, 12356, 25264, 35108, 0, 4968, 7452, 12620, 18028, 19388, 23592, 0, 2252, 3408, 4188,
        14272, 22780, 31292, 41704, 50432, 54568, 0, 9824, 22164, 28532, 42612, 45648, 0, 0, 0, 5740, 6400,
        6708, 6960, 8732, 12148, 0, 6580, 6956, 9056, 10320, 12980, 16140, 17824, 21148, 23968, 0, 2844, 3504,
        3812, 4064, 6856, 0, 3384, 8780, 13136, 0, 0, 0, 7908, 10112, 13712, 0, 3312, 5456, 8996, 0, 12148,
        6864, 21496, 0, 4276, 8928, 22164, 37292, 54656, 0, 1772, 6464, 9888, 12480, 15352, 0, 1772, 4988, 8412,
        11004, 13876, 0, 2444, 7820, 0, 1460, 6824, 0, 1460, 6836, 160, 160, 3960, 0, 0, 0, 5472, 0, 0, 0, 1960,
        4096, 10048, 15936, 22336, 0, 6580, 7160, 9260, 10524, 13184, 16344, 18028, 21352, 24172, 0, 0, 0, 0,
        2232, 0, 7728, 8120, 14544, 14700, 0, 9024, 0, 3672, 0, 0, 4924, 8188, 0, 2260, 0, 3192, 3612, 6224,
        6408, 0, 4200, 0, 5200, 7304, 12516, 0, 0, 0, 0, 1484, 0, 0, 29816, 0, 0, 0, 0, 0, 0, 0, 5612, 13824,
        21296, 28348, 35952, 41040, 46112, 51636, 55936, 0, 3440, 8436, 12992, 17296, 21448, 25300, 28416,
        31804, 34616, 0, 436, 912, 0, 39252, 0, 3340, 0, 3892, 7800, 11548, 0, 3892, 7800, 11548, 0, 17696,
        39080, 59584, 0, 1984, 19828, 44, 2744, 5880, 7780, 13356, 18000, 0, 0, 3076, 0, 2664, 4208, 5136, 6664,
        8464, 0, 7648, 1564, 8176, 12000, 12708, 16492, 20956, 0, 3076, 0, 2664, 5312, 6020, 7548, 9348, 0, 0,
        1088, 0, 0, 2000, 5280, 0, 0, 0, 2700, 5836, 7868, 10492, 11356, 0, 4388, 6460, 9092, 0, 3028, 5372,
        7852, 0, 4448, 6988, 20816, 58396, 0, 0, 6956, 0, 2152, 0, 0, 0, 0, 0, 0, 0, 0x49164, 0x4B0A8, 0x51BAC,
        0x52920, 0, 30536, 0x3E540, 0x91CB8, 0, 0, 0x13964, 0x36B78, 0x5C2D0, 0x7886C, 0x97FD0, 0, 0x1D990,
        0x298FC, 0, 0, 0x430B8, 0, 0 },
    { 540, 2 },
    { 0x378F4, 0x62178, 0, 0, 45516, 0x2AF44, 0x4A8C0, 0x6CE50, 0, 0x47BF4, 0x4C178, 0x63190, 0x71170, 0x8E530 },
    { 3748, 11 },
    { 0xC3788, 0xE7C64, 0x1069A4, 0, 0x11430, 0, 0, 0x2B508, 0x72B00, 0x958A0, 0x9D85C, 0, 0x1E470, 0x33350,
        0x492B8, 0x6C880, 0x88C08, 0x9D050, 0, 0x49A10, 0, 0x41340, 0x423E0, 0x74F78, 0x757CC, 0, 0x1A154,
        0x5424C, 0, 0, 0, 0 },
    { -2184, 4 },
    { 0, 0, 0x1E254, 0, 0, 0, 0x18D04, 0x3CDB4, 0x5DC0C, 0x7CD30, 0x9E5C4, 0xC350C, 0xD4578, 0xECC38, 0x101038,
        0, 0xA84BC, 0, 0, 0, 0, 0, 0x39FA8, 0, 0x53528, 0x6733C, 0x88E10, 0xBE870, 0xDA710, 0, 0x2A9FC, 0x46520,
        0x480DC },
    { -3220, 6 },
    { 0x98EF8, 0, 0, 0, 0x3AF80, 0, 0, 0x2C12C, 0x7CBDC, 0, 0, 0, 0, 10980, 0, 33780, 0x21248 },
    { -4004, 2 },
    { 0x3A828, 0, 0x43460, 0x65FE0 },
    { 856, 9, 2280, 8 },
    { 0x9C6F4, 0xC2970, 0, 58572, 0x2EA48, 0x46F18, 0x62628, 0 },
    { -1336, 2 },
    0x538C0,
    { 1168, 9 },
    { 0, 48896, 0x23150, 0x3310C, 0x45E28, 0, 0x32738, 0x58F90, 0x91BE4, 0xD2354, 0, 28460, 0x23C3C, 0x3E33C, 0,
        0, 0x18260, 0, 0x6DF10, 0, 0, 21672, 0, 0, 0, 0, 0, 0x253AC, 0, 0, 0, 0, 0, 3504, 34976, 0, 0x3B518,
        0x822A8, 0, 0x387C4, 0x79CA0 },
    { 1860, 10 },
    { 0, 0, 0, 0, 0, 88, 192, 560, 664, 0, 208, 5048, 9592, 0, 0, 96, 416, 8484, 10564, 16160, 0, 0, 224, 0, 0,
        1048, 0, 0, 5144, 7236, 8892, 0, 0, 224, 3892, 6824, 11504, 0, 172, 268, 1000, 4036, 7292, 7388, 7484,
        10784, 12316, 0, 0, 0, 0, 572, 1620, 8276, 10304, 0, 6820, 12828, 20120, 25080, 25744, 27652, 0, 216, 0,
        9712, 9924, 16976, 17188, 0, 488, 592, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 2528, 4856, 5480, 10052, 15820,
        18564, 20904, 21256, 21588, 0, 920, 0, 0, 0, 0, 0, 0, 0, 904, 1000, 5360, 5456, PAL(11600, 11604), 0,
        2056, 2704, 2916, 8848, 17264, 0, 0, 0, 4408, 0, 0, 468, 11120, 0, 0, 0, 0, 104, 0, 176, 272, 376, 940,
        0, 576, 1324, 2104, 1820, 2684, 4132, 0, 180, 820, 1768, 2272, 0, 96, 2856, 7140, 0, 180, 600, 5300,
        10800, 0, 180, 992, 3516, 9644, 0, 96, 1384, 8196, 0, 0, 400, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 560, 0, 0,
        0, 0, 0, 0, 0, 0, 224, 320, 0, 112, 216, 912, 0, 0, 0, 0x413DC, 0, 0, 13920, 0x24F78 },
    { -3140, 3 },
    { 0x6BAAC, 0, 0x24C64 },
    { 1280, 1, -528, 6 },
    { 0x26100, 0x4EAD0, 0x76294, 0, 0xA6A24 },
    { 340, 12 },
    { 0, 0, 0, 0, 4888, 39816, 0, 30688, 0x34DF0 },
    { 3440, 7 },
    { 0, 0, 0, 0, 0, 1300, 0, 0, 0, 6084, 11788, 13528, 0, 772, 0, 4940, 0, 712, 1796, 0, 7200, 8248, 0, 0, 0,
        0, 0, 0, 0, 108, 2176, 14068, 0x322E2A24 },
    12367.054f
};

unsigned char D_E01_002CB91C[20] = { 0 };

unsigned char D_E01_002CBBC0[16] = { 0 };

unsigned char D_E01_002CBC10[16] = { 0 };

unsigned char D_E01_002CBC9E[2] = { 0 };

unsigned char D_E01_002CBCA0[16] = { 0 };

int D_E01_002D6858[] = {
    0x64B40, 0, 0x1925C, 0, 22050, 0
};

typedef struct { int x00[28]; short x70[4]; int x78[4]; } Mix_E01_002D9350;
Mix_E01_002D9350 D_E01_002D9350 = {
    { 0x808080, 0x808080, 0x806060, 0x806060, 0x303080, 0x303080, 0x608060, 0x608060, 0x308080, 0x308080,
        0x808030, 0x808030, 0x803080, 0x803080, 0xA05050, 0x50A050, 48, 0x202050, 0, 0, 0x909090, 0x202020,
        0x2810E0, 0x2810E0, 0xA05870, 0xA05870, 0x38D088, 0x38D088 },
    { -1800, 16, -1800, 16 },
    { 0xA8B820, 0xA8B820, 0x202020, 0x202020 }
};

typedef struct { float x00[4]; int x10[2]; float x18[4]; int x28[2]; float x30[4]; int x40[4]; float x50[4]; int x60[2]; float x68[4]; int x78[2]; float x80[4]; int x90[2]; float x98[4]; int xA8[2]; float xB0[4]; int xC0[2]; } Mix_E01_0035B910;
Mix_E01_0035B910 D_E01_0035B910 = {
    { -19606.6f, 18.83f, 20429.55f, 0 },
    { 2, 16 },
    { -20150.0f, 0, 21200.0f, 3.1415927f },
    { 7, 11 },
    { -60000.0f, 0, 63600.0f, 3.1415927f },
    { 31, 12, 0, 0 },
    { -19606.6f, 18.83f, 20429.55f, 0 },
    { 2, 16 },
    { -100000.0f, 0, -22000.0f, 0 },
    { 12, 7 },
    { -20000.0f, 0, -16800.0f, 0 },
    { 18, 8 },
    { -20800.0f, 0, 21788.5f, 0 },
    { 28, 9 },
    { -60400.0f, 0, 16000.0f, -1.5707964f },
    { 40, 10 }
};

void *D_E01_0035B9E0[] = {
    func_001CB0F0, titleFadeIn
};

void *D_E01_0035B9F0[] = {
    titleRiddleSelect, titleFadeOutNewGame, titleFadeOut, titleExit
};

typedef struct { int x00; float x04[5]; } Mix_E01_0035C2E8;
Mix_E01_0035C2E8 D_E01_0035C2E8 = {
    EACH(0, 2, 0, 0, 2, 0, 2),
    { EACH(0.0f, -90.941925f, 0.0f, 0.0f, -90.941925f, 0.0f, -90.941925f), EACH(0.0f, 122.93264f, 0.0f, 0.0f,
        122.93264f, 0.0f, 122.93264f), 0, 0, 0 }
};

int D_E01_003624C8[] = {
    EACH(0x20647664, 0, 0x20647664, 0x20647664, 0, 0x20647664, 0), EACH(0x30343232, 0, 0x30343232, 0x30343232,
    0, 0x30343232, 0), 0, 0, 0, 0
};

typedef struct { int x00; short x04[2]; int x08[2]; void *x10[14]; } Mix_E01_00365AA0;
Mix_E01_00365AA0 D_E01_00365AA0 = {
    0,
    { -1, -1 },
    { 0, 0 },
    { func_002BB110, func_002BAF40, func_002BB070, func_002B7370, func_002B7530, func_002BB100, func_002BB110,
        func_002B7438, func_002B7020, func_002BB120, func_002BB130, 0, 0, 0 }
};

unsigned char D_E01_00365E90[104] = { 0 };

unsigned char D_E01_00365EF8[104] = { 0 };

unsigned char D_E01_00365F60[104] = { 0 };

unsigned char D_E01_00365FC8[104] = { 0 };

unsigned char D_E01_00366030[104] = { 0 };

unsigned char D_E01_00366098[104] = { 0 };

unsigned char D_E01_00366100[104] = { 0 };

unsigned char D_E01_00366168[104] = { 0 };

char D_E01_003661D0[844] = "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000PsIIlibpad  2200";

typedef struct { int x00[16]; void *x40[9]; int x64[23]; } Mix_E01_00365C00;
Mix_E01_00365C00 D_E01_00365C00 = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { D_E01_00365E90, D_E01_00365EF8, D_E01_00365F60, D_E01_00365FC8, D_E01_00366030, D_E01_00366098,
        D_E01_00366100, D_E01_00366168, D_E01_003661D0 },
    { 1, 0, 0x10002000, 0x10002010, 0x10002020, 0x10002030, 0x1000B430, 0x1000B410, 0x1000B400, 0x1000B420,
        0x1000B010, 0x1000B000, 0x1000B020, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};

unsigned char D_E01_00365D50[320] = { 0 };

unsigned char D_E01_003684C0[32] = { 0 };

unsigned char D_E01_00369220[64] = { 0 };

unsigned char D_E01_003696C0[32] = { 0 };

unsigned char D_E01_00369C80[32] = { 0 };

unsigned char D_E01_00369D80[96] = { 0 };

unsigned char D_E01_0036AC90[16] = { 0 };

void *D_E01_0036ACC0[] = {
    &F_data_bg_ru_ru04_map, 0, 0, 0, 0, 0, 0, 0
};

void *D_E01_0036AD60[] = {
    &F_data_bg_ru_ru09_map, &F_data_bg_ru_ru09_cld, &F_data_bg_ru_ru09_cam, &F_data_bg_ru_ru09_kg2, 0, 0, 0, 0
};

void *D_E01_0036ADC0[] = {
    &F_data_bg_ru_ru12_map, 0, 0, 0, 0, 0, 0, 0
};

unsigned char D_E01_0036AEC0[32] = { 0 };

unsigned char D_E01_0036B480[32] = { 0 };

unsigned char D_E01_0036B4C0[32] = { 0 };

typedef struct { int x00[3]; void *x0C[84]; } Mix_E01_0036B664;
Mix_E01_0036B664 D_E01_0036B664 = {
    { 0, 0, 0 },
    { D_00372DE0, D_00372E00, D_00372E20, D_00372E40, D_E01_0036ACC0, D_00372E80, D_00372EA0, D_00372EC0,
        D_00372EE0, D_E01_0036AD60, D_00372F20, D_00372F40, D_E01_0036ADC0, D_00372F80, D_00372FA0,
        D_00372FC0, D_00372FE0, D_00373000, D_00373020, D_00373040, D_E01_0036AEC0, D_00373080, D_003730A0,
        D_003730C0, D_003730E0, D_00373100, D_00373120, D_00373140, D_00373160, D_00373180, D_003731A0,
        D_003731C0, D_003731E0, D_00373200, D_00373220, D_00373240, D_00373260, D_00373280, D_003732A0,
        D_003732C0, D_003732E0, D_00373300, D_00373320, D_00373340, D_00373360, D_00373380, D_003733A0,
        D_003733C0, D_003733E0, D_00373400, D_00373420, D_00373440, D_00373460, D_00373480, D_003734A0,
        D_003734C0, D_003734E0, D_00373500, D_00373520, D_00373540, D_00373560, D_00373580, D_003735A0,
        D_003735C0, D_003735E0, D_00373600, D_E01_0036B480, D_00373640, D_E01_0036B4C0, D_00373680,
        D_003736A0, D_003736C0, D_003736E0, D_00373700, D_00373720, D_00373740, D_00373760, D_00373780,
        D_003737A0, D_003737C0, D_003737E0, 0, 0, 0 }
};

unsigned char D_E01_0036B7C0[32] = { 0 };

void *D_E01_0036B7E0[] = {
    &F_data_bg_th_th01_map, &F_data_bg_th_th01_cld, &F_data_bg_th_th01_cam, &F_data_bg_th_th01_kg2,
    &F_data_bg_th_th01TR_tex, 0, 0, 0
};

void *D_E01_0036B800[] = {
    &F_data_bg_th_th02_map, 0, 0, 0, 0, 0, 0, 0
};

void *D_E01_0036B820[] = {
    &F_data_bg_th_th03_map, 0, 0, 0, 0, 0, 0, 0
};

void *D_E01_0036B840[] = {
    &F_data_bg_th_th04_map, 0, 0, 0, 0, 0, 0, 0
};

void *D_E01_0036B860[] = {
    &F_data_bg_th_th05_map, &F_data_bg_th_th05_cld, &F_data_bg_th_th05_cam, &F_data_bg_th_th05_kg2,
    &F_data_bg_th_th05TR_tex, 0, 0, 0
};

void *D_E01_0036B880[] = {
    &F_data_bg_th_th06_map, 0, 0, 0, 0, 0, 0, 0
};

void *D_E01_0036B8A0[] = {
    &F_data_bg_th_th07_map, 0, 0, 0, 0, 0, 0, 0
};

void *D_E01_0036B8C0[] = {
    &F_data_bg_th_th08_map, 0, 0, 0, 0, 0, 0, 0
};

typedef struct { void *x00; int x04[7]; } Mix_E01_0036B8E0;
Mix_E01_0036B8E0 D_E01_0036B8E0 = {
    &F_data_bg_th_th09_map,
    { PAL(0, 0x3C0B78), 0, 0, 0, 0, 0, 0 }
};

typedef struct { int x00[12]; void *x30[12]; } Mix_E01_0036B900;
Mix_E01_0036B900 D_E01_0036B900 = {
    { PAL(0, 0x3C0B88), 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0 },
    { D_E01_0036B7C0, D_E01_0036B7E0, D_E01_0036B800, D_E01_0036B820, D_E01_0036B840, D_E01_0036B860,
        D_E01_0036B880, D_E01_0036B8A0, D_E01_0036B8C0, &D_E01_0036B8E0, &D_E01_0036B900, 0 }
};

unsigned char D_E01_0036BD10[32] = { 0 };

typedef struct { void *x00; int x04; void *x08; int x0C; void *x10; int x14; void *x18; int x1C; void *x20; int x24; void *x28; } Mix_E01_0036DA64;
Mix_E01_0036DA64 D_E01_0036DA64 = {
    &F_data_chr_item_x_handbul_mdl,
    1828,
    &F_data_chr_item_x_shotbul_mdl,
    1827,
    &F_data_chr_item_x_riflebul_mdl,
    1792,
    &F_data_chr_item_x_drink_mdl,
    1793,
    &F_data_chr_item_x_firstaid_mdl,
    1843,
    &F_data_chr_item_x_ample_mdl
};

unsigned char D_E01_0036E6C0[16] = { 0 };

int D_E01_0036F190[] = {
    PAL(383, 0x3010800), PAL(0, 0x80103)
};

int D_E01_0036F1C0[] = {
    PAL(0, 0x1880187), PAL(0, 0x18D0192), PAL(0, 0x190017F), PAL(0, 403)
};

typedef struct { int x00; float x04[3]; } Mix_E01_0036F2C0;
Mix_E01_0036F2C0 D_E01_0036F2C0 = {
    PAL(0x736464, 0),
    { PAL(0.61f, 0.0f), PAL(0.61f, 0.0f), 0 }
};

typedef struct { int x00; float x04[8]; } Mix_E01_0038E6AC;
Mix_E01_0038E6AC D_E01_0038E6AC = {
    0,
    { 1.0f, 0, 1.0f, 0, 1.0f, 1.0f, 1.0f, 0 }
};

unsigned char D_E01_0039047C[20] = { 0 };

unsigned char D_E01_003907FC[20] = { 0 };

typedef struct { int x00[2]; void *x08[43]; } Mix_E01_0039198C;
Mix_E01_0039198C D_E01_0039198C = {
    { 0, 0 },
    { HH_Class_Fire_Phenomenon_00, 0, 0, HH_Class_Prefix_Flame_00, HH_Class_Flame_00, HH_Class_Suffix_Flame_00,
        0, HH_Class_Prefix_Flame_01, HH_Class_Flame_01, HH_Class_Suffix_Flame_01, 0, HH_Class_Prefix_Flame_02,
        HH_Class_Flame_02, HH_Class_Suffix_Flame_02, 0, HH_Class_Prefix_Flame_03, HH_Class_Flame_03,
        HH_Class_Suffix_Flame_03, 0, 0, func_00291520, 0, 0, HH_Class_Prefix_Smoke_00, HH_Class_Smoke_00,
        HH_Class_Suffix_Smoke_00, 0, func_00292320, Piece_DropMain, func_002923D0, 0, 0, func_00291A50, 0, 0, 0,
        func_00293520, 0, 0, func_002930C0, func_002931C0, func_00293150, 0 }
};

void *D_E01_00393CF0[] = {
    &F_data_bg_ma_ma81_map, 0, 0, 0, 0, 0, 0, 0
};

void *D_E01_00393D70[] = {
    &F_data_bg_ma_ma85_map, 0, 0, 0, 0, 0, 0, 0
};

unsigned char D_E01_00394271[3] = { 0 };

unsigned char D_E01_00394274[28] = { 0 };

unsigned char D_E01_0039D250[16] = { 0 };

int D_E01_003A4C80[] = {
    0x60000000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

typedef struct { short x00[2]; int x04[2]; short x0C[2]; int x10[2]; short x18[2]; int x1C[2]; short x24[2]; int x28[2]; short x30[2]; int x34[2]; short x3C[2]; int x40[2]; short x48[2]; int x4C[2]; short x54[2]; int x58[2]; short x60[2]; int x64[2]; short x6C[2]; int x70[2]; short x78[2]; int x7C[2]; short x84[2]; int x88[2]; short x90[2]; int x94[2]; short x9C[2]; int xA0[2]; short xA8[2]; int xAC[2]; short xB4[2]; int xB8[2]; short xC0[2]; int xC4[2]; short xCC[2]; int xD0[2]; short xD8[2]; int xDC[2]; short xE4[2]; int xE8[2]; short xF0[2]; int xF4[2]; short xFC[2]; int x100[2]; short x108[2]; int x10C[2]; short x114[2]; int x118[2]; short x120[2]; int x124[2]; short x12C[2]; int x130[2]; short x138[2]; int x13C[2]; short x144[2]; int x148[2]; short x150[2]; int x154[2]; short x15C[2]; int x160[2]; short x168[2]; int x16C[2]; short x174[2]; int x178[2]; short x180[2]; int x184[2]; short x18C[2]; int x190[2]; short x198[2]; int x19C[2]; short x1A4[2]; int x1A8[2]; short x1B0[2]; int x1B4[2]; short x1BC[2]; int x1C0[2]; short x1C8[2]; int x1CC[2]; short x1D4[2]; int x1D8[2]; short x1E0[2]; int x1E4[2]; short x1EC[2]; int x1F0[2]; short x1F8[2]; int x1FC[2]; short x204[2]; int x208[2]; short x210[2]; int x214[2]; short x21C[2]; int x220[2]; short x228[2]; int x22C[2]; short x234[2]; int x238[2]; short x240[2]; int x244[2]; short x24C[2]; int x250[2]; short x258[2]; int x25C[2]; short x264[2]; int x268[2]; short x270[2]; int x274[2]; short x27C[2]; int x280[2]; short x288[2]; int x28C[2]; short x294[2]; int x298[2]; short x2A0[2]; int x2A4[2]; short x2AC[2]; int x2B0[2]; short x2B8[2]; int x2BC[2]; short x2C4[2]; int x2C8[2]; short x2D0[2]; int x2D4[2]; short x2DC[2]; int x2E0[2]; short x2E8[2]; int x2EC[2]; short x2F4[2]; int x2F8[2]; short x300[2]; int x304[2]; short x30C[2]; int x310[2]; short x318[2]; int x31C[2]; short x324[2]; int x328[2]; short x330[2]; int x334[2]; short x33C[2]; int x340[2]; short x348[2]; int x34C[2]; short x354[2]; int x358[2]; short x360[2]; int x364[2]; short x36C[2]; int x370[2]; short x378[2]; int x37C[2]; short x384[2]; int x388[2]; short x390[2]; int x394[2]; short x39C[2]; int x3A0[2]; short x3A8[2]; int x3AC[2]; short x3B4[2]; int x3B8[2]; short x3C0[2]; int x3C4[2]; short x3CC[2]; int x3D0[2]; short x3D8[2]; int x3DC[2]; short x3E4[2]; int x3E8[2]; short x3F0[2]; int x3F4[2]; short x3FC[2]; int x400[2]; short x408[2]; int x40C[2]; short x414[2]; int x418[2]; short x420[2]; int x424[2]; short x42C[2]; int x430[2]; short x438[2]; int x43C[2]; short x444[2]; int x448[2]; short x450[2]; int x454[2]; short x45C[2]; int x460[2]; short x468[2]; int x46C[2]; short x474[2]; int x478[2]; short x480[2]; int x484[2]; short x48C[2]; int x490[2]; short x498[2]; int x49C[2]; short x4A4[2]; int x4A8[2]; short x4B0[2]; int x4B4[2]; short x4BC[2]; int x4C0[2]; short x4C8[2]; int x4CC[2]; short x4D4[2]; int x4D8[2]; short x4E0[2]; int x4E4[2]; short x4EC[2]; int x4F0[2]; short x4F8[2]; int x4FC[2]; short x504[2]; int x508[2]; short x510[2]; int x514[2]; short x51C[2]; int x520[2]; short x528[2]; int x52C[2]; short x534[2]; int x538[2]; short x540[2]; int x544[2]; short x54C[2]; int x550[2]; short x558[2]; int x55C[2]; short x564[2]; int x568[2]; short x570[2]; int x574[2]; short x57C[2]; int x580[2]; short x588[2]; int x58C[2]; short x594[2]; int x598[2]; short x5A0[2]; int x5A4[2]; short x5AC[2]; int x5B0[2]; short x5B8[2]; int x5BC[2]; short x5C4[2]; int x5C8[2]; short x5D0[2]; int x5D4[2]; short x5DC[2]; int x5E0[2]; short x5E8[2]; int x5EC[2]; } Mix_E01_003AF5CC;
Mix_E01_003AF5CC D_E01_003AF5CC = {
    { 1061, 373 },
    { PAL(2048, 2457), 271 },
    { 1062, 901 },
    { PAL(2048, 2457), 900 },
    { 1063, 521 },
    { PAL(2048, 2457), 520 },
    { 1064, 778 },
    { PAL(2048, 2457), 777 },
    { 1065, 93 },
    { PAL(2048, 2457), 92 },
    { 1066, 641 },
    { PAL(2048, 2457), 640 },
    { 1067, 34 },
    { PAL(2048, 2457), 33 },
    { 1068, 661 },
    { PAL(2048, 2457), 660 },
    { 1069, 612 },
    { PAL(2048, 2457), 611 },
    { 1070, 606 },
    { PAL(2048, 2457), 605 },
    { 1071, 550 },
    { PAL(2048, 2457), 549 },
    { 1072, 349 },
    { PAL(2048, 2457), 348 },
    { 1073, 574 },
    { PAL(2048, 2457), 573 },
    { 1074, 788 },
    { PAL(2048, 2457), 787 },
    { 1075, 794 },
    { PAL(2048, 2457), 793 },
    { 1076, 716 },
    { PAL(2048, 2457), 715 },
    { 1077, 300 },
    { PAL(2048, 2457), 299 },
    { 1078, 366 },
    { PAL(2048, 2457), 365 },
    { 1079, 450 },
    { PAL(2048, 2457), 449 },
    { 1080, 190 },
    { PAL(2048, 2457), 189 },
    { 1081, 126 },
    { PAL(2048, 2457), 125 },
    { 1082, 560 },
    { PAL(2048, 2457), 559 },
    { 1083, 820 },
    { PAL(2048, 2457), 819 },
    { 1084, 746 },
    { PAL(2048, 2457), 745 },
    { 1085, 704 },
    { PAL(2048, 2457), 703 },
    { 1086, 759 },
    { PAL(2048, 2457), 758 },
    { 1087, 841 },
    { PAL(2048, 2457), 840 },
    { 1088, 506 },
    { PAL(2048, 2457), 505 },
    { 1089, 551 },
    { PAL(2048, 2457), 550 },
    { 1090, 455 },
    { PAL(2048, 2457), 454 },
    { 1091, 429 },
    { PAL(2048, 2457), 428 },
    { 1092, 1670 },
    { PAL(2048, 2457), 1669 },
    { 1093, 771 },
    { PAL(2048, 2457), 770 },
    { 1094, 126 },
    { PAL(2048, 2457), 125 },
    { 1095, 100 },
    { PAL(2048, 2457), 99 },
    { 1096, 155 },
    { PAL(2048, 2457), 154 },
    { 1097, 149 },
    { PAL(2048, 2457), 148 },
    { 1098, 830 },
    { PAL(2048, 2457), 829 },
    { 1099, 1128 },
    { PAL(2048, 2457), 1127 },
    { 1100, 945 },
    { PAL(2048, 2457), 944 },
    { 1101, 671 },
    { PAL(2048, 2457), 670 },
    { 1102, 873 },
    { PAL(2048, 2457), 872 },
    { 1103, 1312 },
    { PAL(2048, 2457), 1311 },
    { 1104, 860 },
    { PAL(2048, 2457), 859 },
    { 1105, 1278 },
    { PAL(2048, 2457), 1277 },
    { 1106, 661 },
    { PAL(2048, 2457), 660 },
    { 1107, 381 },
    { PAL(2048, 2457), 380 },
    { 1108, 172 },
    { PAL(2048, 2457), 171 },
    { 1109, 377 },
    { PAL(2048, 2457), 376 },
    { 1110, 445 },
    { PAL(2048, 2457), 444 },
    { 1111, 211 },
    { PAL(2048, 2457), 210 },
    { 1112, 487 },
    { PAL(2048, 2457), 486 },
    { 1113, 560 },
    { PAL(2048, 2457), 559 },
    { 1114, 553 },
    { PAL(2048, 2457), 552 },
    { 1115, 410 },
    { PAL(2048, 2457), 409 },
    { 1116, 585 },
    { PAL(2048, 2457), 584 },
    { 1117, 491 },
    { PAL(2048, 2457), 490 },
    { 1118, 811 },
    { PAL(2048, 2457), 810 },
    { 1119, 387 },
    { PAL(2048, 2457), 386 },
    { 1120, 1927 },
    { PAL(2048, 2457), 1926 },
    { 1121, 511 },
    { PAL(2048, 2457), 510 },
    { 1122, 360 },
    { PAL(2048, 2457), 359 },
    { 1123, 211 },
    { PAL(2048, 2457), 210 },
    { 1124, 1271 },
    { PAL(2048, 2457), 1270 },
    { 1125, 401 },
    { PAL(2048, 2457), 400 },
    { 1126, 653 },
    { PAL(2048, 2457), 652 },
    { 1127, 513 },
    { PAL(2048, 2457), 512 },
    { 1128, 342 },
    { PAL(2048, 2457), 341 },
    { 1129, 188 },
    { PAL(2048, 2457), 187 },
    { 1130, 1085 },
    { PAL(2048, 2457), 1084 },
    { 1131, 506 },
    { PAL(2048, 2457), 505 },
    { 1132, 646 },
    { PAL(2048, 2457), 645 },
    { 1133, 870 },
    { PAL(2048, 2457), 869 },
    { 1134, 343 },
    { PAL(2048, 2457), 342 },
    { 1135, 441 },
    { PAL(2048, 2457), 440 },
    { 1136, 661 },
    { PAL(2048, 2457), 660 },
    { 1137, 410 },
    { PAL(2048, 2457), 409 },
    { 1138, 844 },
    { PAL(2048, 2457), 843 },
    { 1139, 676 },
    { PAL(2048, 2457), 675 },
    { 1140, 834 },
    { PAL(2048, 2457), 833 },
    { 1141, 188 },
    { PAL(2048, 2457), 187 },
    { 1142, 745 },
    { PAL(2048, 2457), 744 },
    { 1143, 574 },
    { PAL(2048, 2457), 573 },
    { 1144, 608 },
    { PAL(2048, 2457), 607 },
    { 1145, 565 },
    { PAL(2048, 2457), PAL(584, 564) },
    { 1146, 493 },
    { PAL(2048, 2457), 492 },
    { 1147, 611 },
    { PAL(2048, 2457), 610 },
    { 1148, 388 },
    { PAL(2048, 2457), 387 },
    { 1149, 483 },
    { PAL(2048, 2457), 482 },
    { 1150, 188 },
    { PAL(2048, 2457), 187 },
    { 1151, 1100 },
    { PAL(2048, 2457), 1099 },
    { 1152, 623 },
    { PAL(2048, 2457), 622 },
    { 1153, 710 },
    { PAL(2048, 2457), 709 },
    { 1154, 860 },
    { PAL(2048, 2457), 859 },
    { 1155, 900 },
    { PAL(2048, 2457), 899 },
    { 1156, 334 },
    { PAL(2048, 2457), 333 },
    { 1157, 706 },
    { PAL(2048, 2457), 705 },
    { 1158, 756 },
    { PAL(2048, 2457), 755 },
    { 1159, 188 },
    { PAL(2048, 2457), 187 },
    { 1160, 3000 },
    { PAL(2048, 2457), 2999 },
    { 1161, 533 },
    { PAL(2048, 2457), 532 },
    { 1162, 337 },
    { PAL(2048, 2457), 336 },
    { 1163, 1078 },
    { PAL(2048, 2457), 1077 },
    { 1164, 1896 },
    { PAL(2048, 2457), 1895 },
    { 1165, 325 },
    { PAL(2048, 2457), 324 },
    { 1166, 292 },
    { PAL(2048, 2457), 291 },
    { 1167, 103 },
    { PAL(2048, 2457), 102 },
    { 1168, 351 },
    { PAL(2048, 2457), 350 },
    { 1169, 326 },
    { PAL(2048, 2457), 325 },
    { 1170, 408 },
    { PAL(2048, 2457), 407 },
    { 1171, 469 },
    { PAL(2048, 2457), 468 },
    { 1172, 560 },
    { PAL(2048, 2457), 559 },
    { 1173, 838 },
    { PAL(2048, 2457), 837 },
    { 1174, 317 },
    { PAL(2048, 2457), 316 },
    { 1175, 288 },
    { PAL(2048, 2457), 287 },
    { 1176, 96 },
    { PAL(2048, 2457), 95 },
    { 1177, 267 },
    { PAL(2048, 2457), 266 },
    { 1178, 100 },
    { PAL(2048, 2457), 99 },
    { 1179, 110 },
    { PAL(2048, 2457), 109 },
    { 1180, 149 },
    { PAL(2048, 2457), 148 },
    { 1181, 968 },
    { PAL(2048, 2457), 967 },
    { 1182, 972 },
    { PAL(2048, 2457), 971 },
    { 1183, 932 },
    { PAL(2048, 2457), 931 },
    { 1184, 670 },
    { PAL(2048, 2457), 669 },
    { 1185, 779 },
    { PAL(2048, 2457), 778 },
    { 1186, 470 },
    { PAL(2048, 2457), 469 },
    { 1187, 651 },
    { PAL(2048, 2457), 650 }
};

typedef struct { int x00[7]; float x1C; } Mix_E01_003B1250;
Mix_E01_003B1250 D_E01_003B1250 = {
    { 0, 0, 0xC019F00, 0x1D9FC0, 0x10019F00, 0, 0x41D9FC0 },
    -0.0f
};

char D_E01_003B2BA0[16] = EACH("SLUS_202.28", "SLES_503.82", "SLUS_202.28", "SLUS_202.28", "SLES_503.82", "SLUS_202.28", "SLPM_650.51");

unsigned char D_E01_003B5A13[1] = { 0 };

char D_E01_003B5A14[53] = "\000\000\000\000assertion \042%s\042 failed: file \042%s\042, line %d\n";

typedef struct { int x00[9]; float x24; int x28[7]; float x44[5]; int x58[3]; float x64; int x68[6]; void *x80[92]; } Mix_E01_003B5E80;
Mix_E01_003B5E80 D_E01_003B5E80 = {
    { 0x20202020, 0x20202020, 0x20202020, 0x20202020, 0x30303030, 0x30303030, 0x30303030, 0x30303030, 0x33323130
        },
    0.000010860433f,
    { 0x62613938, 0x66656463, 0, 0, 0x6C756E28, 10604, 0x33323130 },
    { 0.000010860433f, 48.305878f, 12625.065f, 0, 0 },
    { 0x20677562, 0x76206E69, 0x69727066 },
    0.0008791153f,
    { 0x64616220, 0x73616220, 101, 0, 0, 0 },
    { (char *)ungetc + 0x4b4, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x4c8, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x4d0, (char *)ungetc + 0x4f0, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x4e8, (char *)ungetc + 0x500, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x57c, (char *)ungetc + 0x584, (char
        *)ungetc + 0x584, (char *)ungetc + 0x584, (char *)ungetc + 0x584, (char
        *)ungetc + 0x584, (char *)ungetc + 0x584, (char *)ungetc + 0x584, (char
        *)ungetc + 0x584, (char *)ungetc + 0x584, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x60c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x6a0, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x76c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x7a4, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x5e4, (char *)ungetc + 0x610, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x5b8, (char *)ungetc + 0x610, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x5c0, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x654, (char *)ungetc + 0x6a4, (char *)ungetc + 0x6d8, (char
        *)ungetc + 0x5d4, (char *)ungetc + 0x98c, (char *)ungetc + 0x6fc, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x770, (char *)ungetc + 0x98c, (char
        *)ungetc + 0x98c, (char *)ungetc + 0x7b0, 0, 0, 0 }
};

unsigned char D_E01_003B6715[3] = { 0 };

char D_E01_003B6718[32] = "Libcdvd bind err PowerOffCB\n";

int D_E01_003B7B40[] = {
    0, 0x7FF80000
};

unsigned char D_E01_003B8216[2] = { 0 };

typedef struct { int x00[24]; float x60; int x64; float x68[2]; int x70[11]; float x9C; int xA0[6]; } Mix_E01_003B8218;
Mix_E01_003B8218 D_E01_003B8218 = {
    { 0x656D6954, 0x656E6F7A, 0xA64253D, 0, 0x65746144, 0x61746F4E, 0x6E6F6974, 0xA64253D, 0, 0, 0x6D6D7553,
        0x69547265, 0x253D656D, 2660, 0x656D6954, 0x61746F4E, 0x6E6F6974, 0xA64253D, 0, 0, 0x7362696C,
        0x632E6663, 0, 0 },
    0.045929324f,
    14649,
    { 0.045929324f, 0.00023669051f },
    { 57, 0, 0x63747270, 0x203D2120, 0x4C4C554E, 0, 0x1E1F1C1F, 0x1F1F1E1F, 0x1F1E1F1E, 0, 0x2A30362D },
    0.045948215f,
    { 0x66666964, 0x20262620, 0x66666964, 0x203D3C20, 0x322A3036, 52 }
};

int D_E01_003BB850[] = {
    PAL(0x64257325, 0x35397325), 0
};

#endif
