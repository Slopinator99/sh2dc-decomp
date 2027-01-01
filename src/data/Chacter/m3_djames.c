/* Data of src/Chacter/m3_djames.c. */
#include "version.h"
#include "anime_info.h"

char D_002D0950[64] = {
    0, 0, 0, 0, -37, 15, 73, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

char D_002D1980[48] = {
    0, 0, -6, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -56, -126, 0, 0, -32, 108,
    1, 0, 116, 102, 2, 0, 116, 35, 3, 0, 36, -11, 3, 0,
};

char D_002D19B0[32] = {
    0, -128, -110, 67, 0, 0, 98, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, -110, -61, 0, 0, 98, 67, 0, 0, 0, 0, 0, 0, 0, 0,
};

typedef struct { int a, b, c; } E;
E D_003BE810[1] = { { 0, 0, 0 } };

typedef struct { unsigned short name; unsigned short frame; short speed; unsigned short start; unsigned short end; unsigned char loop; char pad; } _AnimeInfo;
_AnimeInfo D_003BE81C = { 1001, 51, PAL(2048, 2457), 0, 0, 1, 0 };
