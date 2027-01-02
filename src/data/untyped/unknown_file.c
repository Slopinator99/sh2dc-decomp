/* Data whose meaning is not known (no code names it, or the code shows only part of it) and that no single source file owns. The types follow from the values only. */
#include "types.h"
#include "version.h"
#include "each.h"
#include "file_entry.h"
#include "file_entry.h"
extern u8 D_003ACE80[];

extern char D_003C2510[];
extern u8 D_003D37E8[];
extern u8 D_003D4120[];
extern u8 D_003D69C0[];
extern u8 D_0123626B[];
extern u8 D_01236280[];
extern u8 D_DC_003C2F10[];
extern u8 D_E01_003B2BA0[];
extern u8 D_KR_003C2610[];
extern u8 D_SA_003C2190[];
void func_002ACA28();
void func_002BA1C0();

extern u8 D_002CCD00[];
extern u8 D_003ACF20[];
extern u8 D_003CA188[];
extern u8 D_003CA1C0[];
extern u8 D_003CA1C8[];
void event_jms_run();
void event_jms_stand();
void event_jms_walk();

#if !defined(VERSION_2001) && !defined(VERSION_KR) && !defined(VERSION_SAIGO) && !defined(VERSION_PAL)
unsigned char D_002C1E30[80] = { 0 }; /* zeros, type not known */
#endif

typedef struct { int x00[13]; void *x34; short x38[2]; int x3C; float x40[28]; int xB0; void *xB4; short xB8[2]; int xBC; float xC0[28]; } Mix_2CCBD0; /* layout taken from the values only */
Mix_2CCBD0 D_002CCBD0 = {
    { 0x60000000, 0, 0x14000000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x20000002 },
    D_002CCD00,
    { 1028, 256 },
    0x6C020000,
    { 0.125f, 0.875f, 0.5f, 0, 0.625f, 0.375f, 0.5f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0 },
    0x20000002,
    D_002CCD00,
    { 1028, 256 },
    0x6C020000,
    { 0.375f, 0.625f, 0.5f, 0, 0.875f, 0.125f, 0.5f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0 }
};

#ifndef VERSION_2001
typedef struct { int x00; short x04[4]; int x0C; short x10[2]; int x14[2]; short x1C[2]; int x20[2]; short x28[2]; int x2C[2]; short x34[2]; int x38[2]; short x40[2]; int x44[2]; short x4C[2]; int x50[2]; short x58[2]; int x5C[2]; short x64[2]; int x68[2]; short x70[2]; int x74[7]; } Mix_2D19D0; /* layout taken from the values only */
Mix_2D19D0 D_002D19D0 = {
    0x1E5335,
    { EACH(1024, 1228, 1024, 1024, 1024, 1024, 1024), 1024, 1053, 3072 },
    0xF5336,
    { EACH(768, 921, 768, 768, 768, 768, 768), 1054 },
    { 1068, 0xF5337 },
    { EACH(768, 921, 768, 768, 768, 768, 768), 1069 },
    { 1083, 0x1E5338 },
    { EACH(512, 614, 512, 512, 512, 512, 512), 1084 },
    { 1113, 0x1E5339 },
    { EACH(512, 614, 512, 512, 512, 512, 512), 1114 },
    { 1143, 0xF533A },
    { EACH(1024, 1228, 1024, 1024, 1024, 1024, 1024), 1148 },
    { 1158, 0xF533B },
    { EACH(1024, 1228, 1024, 1024, 1024, 1024, 1024), 1163 },
    { 1173, 0x1E533C },
    { EACH(512, 614, 512, 512, 512, 512, 512), 1174 },
    { 1203, 0x1E533D },
    { EACH(512, 614, 512, 512, 512, 512, 512), 1204 },
    { 1233, 0xF533E },
    { EACH(1024, 1228, 1024, 1024, 1024, 1024, 1024), 1234 },
    { 1248, 0, 0, 0, 0, 0, 0 }
};
#endif

typedef struct { int x00[3]; short x0C[2]; int x10[4]; } Mix_2D2440; /* layout taken from the values only */
Mix_2D2440 D_002D2440 = {
    { 0, 0, 0 },
    { 2704, 1 },
    { 0x66C74, 0, 0, 0 }
};

void *D_002D46E8[] = {
    EACH(D_003C2510, D_DC_003C2F10, D_KR_003C2610, D_SA_003C2190, D_E01_003B2BA0, D_E01_003B2BA0, D_E01_003B2BA0), 0
};

unsigned char D_002D4B80[5424] = { 0 }; /* zeros behind the object before, type not known */

unsigned char VU1_PARMS[1128] = { 0 }; /* zeros, type not known */

unsigned char GSCTL_man[592] = { 0 }; /* zeros, type not known */

unsigned char y_dirvec[20] = { 0 }; /* zeros, type not known */

unsigned char D_002D6BA8[20] = { 0 }; /* zeros, no code names them */

unsigned char D_002D6BBC[20] = { 0 }; /* zeros, type not known */

unsigned char D_002D6E51[] = {
    1, 1, 1
};

unsigned char D_002D7348[40] = { 0 }; /* zeros behind the object before, type not known */

typedef struct { int x00[5]; float x14[28]; int x84[15]; } Mix_2E2B10; /* layout taken from the values only */
Mix_2E2B10 D_002E2B10 = {
    { 0, 0, 2, 0, 3 },
    { -300.0f, 0, 0, 448.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};

#ifndef VERSION_2001
typedef struct { int x00; short x04[2]; } Mix_2E4578; /* layout taken from the values only */
Mix_2E4578 D_002E4578 = {
    1088,
    { 10272, 10275 }
};
#endif

float D_002E459C[] = {
    V2001(0.95f, 0.93f)
};

void *D_003663D8[] = {
    EACH(D_003D4120, D_003D4120, D_003D4120, D_003D4120, (char *)D_003D69C0 + 0x8, D_003D37E8, D_003D37E8), 0
};

typedef struct { short x00[2]; int x04; } Mix_3663F0; /* layout taken from the values only */
Mix_3663F0 D_003663F0 = {
    { -1, -1 },
    0
};

typedef struct { short x00[2]; int x04; } Mix_366400; /* layout taken from the values only */
Mix_366400 D_00366400 = {
    { -1, -1 },
    0
};

#ifndef VERSION_2001
float D_00366FD0[] = {
    20050.0f
};
#endif

#ifndef VERSION_2001
typedef struct { int x00; float x04[5]; int x18; float x1C[2]; int x24; float x28[2]; int x30; float x34[2]; int x3C; float x40[2]; int x48; float x4C[2]; int x54; float x58[2]; int x60; float x64[5]; int x78; float x7C[2]; int x84; float x88[2]; int x90; float x94[2]; int x9C; float xA0[5]; int xB4; float xB8[2]; int xC0; float xC4[2]; int xCC; float xD0[2]; int xD8; float xDC[8]; int xFC; float x100[5]; int x114; float x118[4]; } Mix_3678F8; /* layout taken from the values only */
Mix_3678F8 D_003678F8 = {
    2,
    { -90.941925f, 122.93264f, 0, 0, 0 },
    36,
    { -412.8f, 443.0f },
    36,
    { -949.9f, 444.0f },
    36,
    { 363.5f, -398.8f },
    36,
    { -154.1f, -343.0f },
    36,
    { -1522.0f, 575.9f },
    36,
    { 385.2f, 2120.9f },
    36,
    { 157.0f, 564.0f, 0, 0, 0 },
    36,
    { 795.1f, 2147.0f },
    36,
    { -368.0f, -998.0f },
    36,
    { -911.0f, 1995.9f },
    36,
    { -357.0f, 1867.9f, 0, 0, 0 },
    36,
    { -171.0f, 1154.0f },
    36,
    { 392.4f, -1240.8f },
    36,
    { -776.1f, 1229.0f },
    36,
    { 987.0f, 1186.0f, 0, 0, 0, 0, 0, 0 },
    36,
    { -1683.2f, -386.0f, 0, 0, 0 },
    3,
    { 23.795807f, 2.529663f, 0, 0 }
};
#endif

typedef struct { float x00; int x04[2]; } Mix_369164; /* layout taken from the values only */
Mix_369164 D_00369164 = {
    1.7422066f,
    { 0x5F5F0030, 0x5F2F0000 }
};

int D_003691C0[] = {
    0x7005980F, 7168, 0x9F45DE50, 7680
};

int D_003691D0[] = {
    0xED40A045, 1024, 0x2AC81243, 1280
};

int D_003691E0[] = {
    0x4D159C05, 3328
};

int D_003691E8[] = {
    0x32344805, 3072
};

int D_003691F0[] = {
    0x8982BC05, 4096, 0, 0
};

unsigned char D_00369530[16] = { 0 }; /* zeros behind the object before, type not known */



typedef struct { short x00[4]; int x08; short x0C[4]; int x14; short x18[4]; int x20; short x24[4]; int x2C; short x30[10]; int x44[2]; } Mix_36EB74; /* layout taken from the values only */
Mix_36EB74 D_0036EB74 = {
    { V2001(92, 97), V2001(121, 123), 0, V2001(189, 225) },
    V2001(210, 236),
    { V2001(295, 338), V2001(310, 363), 0, V2001(400, 436) },
    V2001(424, 460),
    { V2001(495, 564), V2001(14, 570), V2001(128, 0), V2001(81, 680) },
    V2001(0x800075, 700),
    { V2001(184, 770), V2001(210, 790), V2001(128, 0), V2001(295, 868) },
    V2001(0x800140, 900),
    { V2001(388, 954), V2001(412, 973), V2001(128, 0), V2001(511, 999), V2001(11, 26), V2001(256, 128),
        V2001(81, 100), V2001(138, 120), V2001(256, 128), V2001(171, 214) },
    { V2001(0, 0x8000D6), V2001(0, 0x14A0137) }
};

unsigned char D_00370000[16] = { 0 }; /* zeros, type not known */




int D_00374718[] = {
    540, JPS(257, 256)
};

int D_00375578[] = {
    0, V2001(0xCF009F0, 0), V2001(0xCF00000, 0), V2001(0x19F009F0, 0)
};





#ifndef VERSION_2001
unsigned char D_003778D0[16] = { 0 }; /* zeros behind the object before, type not known */
#endif

int D_003996C8[] = {
    V2001(0x10303030, 0), 0
};

#ifndef VERSION_2001
int D_003996D0[] = {
    0x10000000, 0, 0, 0
};
#endif

unsigned char D_0039B900[16] = { 0 }; /* zeros, type not known */

unsigned char D_0039C000[16] = { 0 }; /* zeros, type not known */



typedef struct { int x00[2]; float x08; int x0C; } Mix_3A2640; /* layout taken from the values only */
Mix_3A2640 D_003A2640 = {
    { 1, 0 },
    32.0f,
    8
};

typedef struct { void *x00[13]; int x34[23]; } Mix_3A6830; /* layout taken from the values only */
Mix_3A6830 D_003A6830 = {
    { event_jms_stand, event_jms_walk, event_jms_run, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0x11CD0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};

typedef struct { int x00[3]; void *x0C; } Mix_3A8570; /* layout taken from the values only */
Mix_3A8570 _pMemroyBlock_Table = {
    { 0, 0, 0 },
    EACH(D_01236280, D_01236280, D_01236280, D_01236280, (char *)D_0123626B + 0x5, (char *)D_0123626B + 0x5, (char *)D_0123626B + 0x5)
};

unsigned char D_003A85F4[28] = { 0 }; /* zeros, type not known */





unsigned char D_003AA010[16] = { 0 }; /* zeros, type not known */

typedef struct { float x00[8]; void *x20[4]; } Mix_3ACE90; /* layout taken from the values only */
Mix_3ACE90 D_003ACE90 = {
    { -25500.0f, 0, 65500.0f, 0, 51000.0f, 0, 40000.0f, 0 },
    { D_003ACE80, 0, 0, 0 }
};

typedef struct { float x00[8]; void *x20[4]; } Mix_3ACF30; /* layout taken from the values only */
Mix_3ACF30 D_003ACF30 = {
    { -240000.0f, 0, -80000.0f, 0, 300000.0f, 0, 200000.0f, 0 },
    { D_003ACF20, 0, 0, 0 }
};

unsigned char D_003AE884[88] = { 0 }; /* zeros, type not known */

unsigned char D_003AE8DC[88] = { 0 }; /* zeros, type not known */

unsigned char D_003AE934[88] = { 0 }; /* zeros, type not known */

typedef struct { int x00; void *x04[21]; int x58[99]; } Mix_3AE6A0; /* layout taken from the values only */
Mix_3AE6A0 D_003AE6A0 = {
    0,
    { D_003AE884, D_003AE8DC, D_003AE934, 0, 0, 0, 0, 0, 0, 0, 0, 0, D_003CA188, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};

typedef struct { short x00[2]; int x04; } Mix_3AEDB0; /* layout taken from the values only */
Mix_3AEDB0 D_003AEDB0 = {
    { 0, 2 },
    0
};

char D_003AEE00[16] = EACH("PsIIlibcdvd 2420", "PsIIlibcdvd 2420", "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000", "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000", "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000", "\000\000\000\000\000\000\000\000PsIIlibc", "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000");

unsigned char D_003AEF18[3988] = { 0 }; /* zeros behind the object before, type not known */

unsigned char D_003AFEAC[84] = { 0 }; /* zeros, type not known */

unsigned char D_003B0014[24] = { 0 }; /* zeros, type not known */

unsigned char D_003B002C[72] = { 0 }; /* zeros, type not known */

unsigned char D_003B0074[328] = { 0 }; /* zeros, type not known */

unsigned char D_003B01BC[36] = { 0 }; /* zeros, type not known */

unsigned char D_003B01E0[608] = { 0 }; /* zeros, type not known */

char D_003B091C[20] = V2001("\000\000\000\000PsIIlibgraph2400", "\000\000\000\000PsIIlibgraph2200");

short D_003B09F4[] = {
    0, 506
};

typedef struct { short x00[2]; int x04[2]; short x0C[4]; int x14[3]; float x20[8]; } Mix_3B2340; /* layout taken from the values only */
Mix_3B2340 D_003B2340 = {
    { 1028, 256 },
    { 0x20000000, 0 },
    { 0, 1280, 0, 1024 },
    { 0, 0, 0 },
    { EACH(0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f), EACH(0.0f, 0.0f, 1.4f, 1.4f, 1.4f, 1.4f, 1.4f), EACH(0.0f,
        0.0f, 1.6f, 1.6f, 1.6f, 1.6f, 1.6f), EACH(0.0f, 0.0f, 2.1f, 2.1f, 2.1f, 2.1f, 2.1f), EACH(0.0f, 0.0f,
        1.6f, 1.6f, 1.6f, 1.6f, 1.6f), EACH(0.0f, 0.0f, 1.3f, 1.3f, 1.3f, 1.3f, 1.3f), EACH(0.0f, 0.0f, 1.3f,
        1.3f, 1.3f, 1.3f, 1.3f), EACH(0.0f, 0.0f, 1.1f, 1.1f, 1.1f, 1.1f, 1.1f) }
};

#if !defined(VERSION_2001) && !defined(VERSION_KR) && !defined(VERSION_SAIGO)
int D_003B4000[] = {
    0x60000000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
#endif

int D_003B7C90[] = {
    0x60000000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

int D_003BA860[] = {
    320, 0, 0, 0, 0, 0, 0, 0
};

int D_003BD780[] = {
    1496, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

typedef struct { int x00; short x04[2]; int x08[2]; short x10[2]; int x14[2]; short x1C[2]; int x20[2]; short x28[2]; int x2C[2]; short x34[2]; int x38[4]; } Mix_3C0648; /* layout taken from the values only */
Mix_3C0648 D_003C0648 = {
    V2001(0xF5272, 0xF00CE),
    { PAL(-2048, -2457), 757 },
    { 771, V2001(0xF5273, 0xF00CF) },
    { PAL(1792, 2150), V2001(771, 772) },
    { 786, V2001(0x1E5274, 0x1E00D0) },
    { PAL(1792, 2150), 757 },
    { 786, V2001(0x2D5275, 0x2D00D1) },
    { PAL(1792, 2150), 792 },
    { 831, V2001(0x2D5276, 0x2D00D2) },
    { PAL(1792, 2150), 787 },
    { 831, 0, 0, 0 }
};

#ifndef VERSION_2001
unsigned char D_003C081C[16] = { 0 }; /* zeros behind the object before, type not known */
#endif

unsigned char D_003C1298[20] = { 0 }; /* zeros behind the object before, type not known */

#if !defined(VERSION_2001) && !defined(VERSION_KR) && !defined(VERSION_SAIGO) && !defined(VERSION_PAL)
char D_003C2510[16] = "SLUS_202.28";
#endif

#ifndef VERSION_2001
unsigned char D_003C691C[16] = { 0 }; /* zeros behind the object before, type not known */
#endif

unsigned char D_003C9FD9[] = {
    32, 32, 32
};

typedef struct { short x00[2]; int x04[2]; short x0C[8]; int x1C; short x20[10]; int x34; short x38[2]; float x3C[2]; short x44[12]; float x5C[2]; short x64[12]; int x7C[34]; } Mix_3C9FDC; /* layout taken from the values only */
Mix_3C9FDC D_003C9FDC = {
    { 8224, 8224 },
    { 0x28282020, 0x20282828 },
    { 8224, 8224, 8224, 8224, 8224, 8224, 8224, 8224 },
    0x10108820,
    { 4112, 4112, 4112, 4112, 4112, 4112, 1040, 1028, 1028, 1028 },
    0x10040404,
    { 4112, 4112 },
    { 12.0664215f, 12.078431f },
    { 257, 257, 257, 257, 257, 257, 257, 257, 257, 257, 4112, 4112 },
    { 48.515686f, 48.564705f },
    { 514, 514, 514, 514, 514, 514, 514, 514, 514, 514, 4112, 4112 },
    { 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};

typedef struct { void *x00[10]; short x28[4]; } Mix_3CA190; /* layout taken from the values only */
Mix_3CA190 D_003CA190 = {
    { D_003CA1C8, D_003CA1C0, D_003CA1C0, D_003CA1C0, D_003CA1C0, D_003CA1C0, D_003CA1C0, D_003CA1C0,
        D_003CA1C0, D_003CA1C0 },
    { 32639, 32639, 32639, 32639 }
};

int D_003CAD94[] = { /* infinity as a float */
    0x7F800000
};

int D_003CB3C0[] = { /* not-a-number as a double */
    0, 0x7FF80000
};

void *D_003CBA20[] = {
    EACH((char *)func_002ACA28 + 0xb8, (char *)func_002ACA28 + 0xb8, (char *)func_002ACA28 + 0xb8, (char *)func_002ACA28 + 0xb8, (char *)func_002ACA28 + 0xb0, (char *)func_002ACA28 + 0xb0, (char *)func_002ACA28 + 0xb0), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338),
    EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338),
    EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338),
    EACH((char *)func_002ACA28 + 0x150, (char *)func_002ACA28 + 0x150, (char *)func_002ACA28 + 0x150, (char *)func_002ACA28 + 0x150, (char *)func_002ACA28 + 0x148, (char *)func_002ACA28 + 0x148, (char *)func_002ACA28 + 0x148), EACH((char *)func_002ACA28 + 0x230, (char *)func_002ACA28 + 0x230, (char *)func_002ACA28 + 0x230, (char *)func_002ACA28 + 0x230, (char *)func_002ACA28 + 0x228, (char *)func_002ACA28 + 0x228, (char *)func_002ACA28 + 0x228), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338),
    EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338),
    EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338),
    EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338),
    EACH((char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2d8, (char *)func_002ACA28 + 0x2d8, (char *)func_002ACA28 + 0x2d8), EACH((char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x340, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338, (char *)func_002ACA28 + 0x338), EACH((char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2d8, (char *)func_002ACA28 + 0x2d8, (char *)func_002ACA28 + 0x2d8),
    EACH((char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2e0, (char *)func_002ACA28 + 0x2d8, (char *)func_002ACA28 + 0x2d8, (char *)func_002ACA28 + 0x2d8), 0
};

void *D_003CBF70[] = {
    EACH((char *)func_002BA1C0 + 0xb0, (char *)func_002BA1C0 + 0xb0, (char *)func_002BA1C0 + 0xb0, (char *)func_002BA1C0 + 0xb0, (char *)func_002BA1C0 + 0xc4, (char *)func_002BA1C0 + 0xc4, (char *)func_002BA1C0 + 0xc4), EACH((char *)func_002BA1C0 + 0xc4, (char *)func_002BA1C0 + 0xc4, (char *)func_002BA1C0 + 0xc4, (char *)func_002BA1C0 + 0xc4, (char *)func_002BA1C0 + 0xd8, (char *)func_002BA1C0 + 0xd8, (char *)func_002BA1C0 + 0xd8), EACH((char *)func_002BA1C0 + 0xf4, (char *)func_002BA1C0 + 0xf4, (char *)func_002BA1C0 + 0xf4, (char *)func_002BA1C0 + 0xf4, (char *)func_002BA1C0 + 0x108, (char *)func_002BA1C0 + 0x108, (char *)func_002BA1C0 + 0x108),
    EACH((char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x12c, (char *)func_002BA1C0 + 0x12c, (char *)func_002BA1C0 + 0x12c), EACH((char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x118, (char *)func_002BA1C0 + 0x12c, (char *)func_002BA1C0 + 0x12c, (char *)func_002BA1C0 + 0x12c), 0
};

#ifndef VERSION_2001
typedef struct { void *x00; int x04[3]; float x10[32]; int x90[2]; float x98[2]; int xA0[3]; float xAC; int xB0; float xB4[3]; int xC0; float xC4[19]; } Mix_3FF4F0; /* layout taken from the values only */
Mix_3FF4F0 D_003FF4F0 = {
    SAIGO((void*)0x100000, 0),
    { EACH(0x1F25480, 0x1F25F80, 0x1F25680, 0, 0x1F25480, 0x1F25480, 0x1F25480), 0, 0 },
    { 28.65f, -1.551507f, 0.974157f, -0.57735f, 28.65f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0 },
    { 0x4C6A8D56, 0x4C005BFA },
    { 5742495.0f, 147456.0f },
    { 0x4C8B2F4C, 0x4C42DBD2, 0x4B47DAE4 },
    893025.0f,
    0x4C0373C8,
    { 1.5707964f, 3.1415927f, 0 },
    0x362E9C14,
    { -0.00019807414f, 0.0083330255f, -0.16666657f, 1.5707964f, 3.1415927f, 0.3183099f, 0.15915495f, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0 }
};
#endif

unsigned char D_003AEDC8[16] = { 0 }; /* zeros, no code names them */
