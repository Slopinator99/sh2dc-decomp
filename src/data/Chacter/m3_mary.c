/* Data of src/Chacter/m3_mary.c. */
#include "version.h"
#include "anime_info.h"
#include "file_entry.h"

extern FileEntry F_data_bg_ru_ru10_map;
extern FileEntry F_data_bg_ru_ru11_map;

FileEntry *D_00372F20[8] = { &F_data_bg_ru_ru10_map, 0, 0, 0, 0, 0, 0, 0 };
FileEntry *D_00372F40[8] = { &F_data_bg_ru_ru11_map, 0, 0, 0, 0, 0, 0, 0 };

typedef struct { int v[3]; } Ent12;
Ent12 D_003C8640[1] = { { { 0, 0, 0 } } };

AnimeInfo D_003C8740[3] = {
    { 0, 0, 0, 0, 0, 0 },
    { 4091, 67, PAL(2048, 2457), 0, 66, 1 },
    { 4092, 68, PAL(2048, 2457), 0, 67, 1 },
};
