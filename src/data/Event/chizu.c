/* Data of src/Event/chizu.c. */
#include "version.h"
#include "file_entry.h"
typedef float f32; typedef int s32; typedef signed char s8;

extern FileEntry F_data_pic_add_mapboldwin_tex;
extern FileEntry F_data_pic_map_apartmape1f_tex;
extern FileEntry F_data_pic_map_apartmape2f_tex;
extern FileEntry F_data_pic_map_apartmape3f_tex;
extern FileEntry F_data_pic_map_apartmapew1f_tex;
extern FileEntry F_data_pic_map_apartmapew2f_tex;
extern FileEntry F_data_pic_map_apartmapew3f_tex;
extern FileEntry F_data_pic_map_apartmapmark_tex;
extern FileEntry F_data_pic_map_apartmapw_tex;
extern FileEntry F_data_pic_map_hospitalmap01_tex;
extern FileEntry F_data_pic_map_hospitalmap02_tex;
extern FileEntry F_data_pic_map_hospitalmapmk_tex;
extern FileEntry F_data_pic_map_hotelmap1f01_tex;
extern FileEntry F_data_pic_map_hotelmap1f02_tex;
extern FileEntry F_data_pic_map_hotelmap2f01_tex;
extern FileEntry F_data_pic_map_hotelmap2f02_tex;
extern FileEntry F_data_pic_map_hotelmap3f01_tex;
extern FileEntry F_data_pic_map_hotelmap3f02_tex;
extern FileEntry F_data_pic_map_hotelmapbf01_tex;
extern FileEntry F_data_pic_map_hotelmapbf02_tex;
extern FileEntry F_data_pic_map_hotelmapmark_tex;
extern FileEntry F_data_pic_map_outmap_tex;
extern FileEntry F_data_pic_map_outmape_tex;
extern FileEntry F_data_pic_map_outmapmark_tex;
extern FileEntry F_data_pic_map_outmapw_tex;
extern FileEntry F_data_pic_map_prisonmap01mark_tex;
extern FileEntry F_data_pic_map_prisonmap02mark_tex;
extern FileEntry F_data_pic_map_prisonmap03_tex;
extern FileEntry F_data_pic_map_prisonmap03mark_tex;
extern FileEntry F_data_pic_map_prisonmap_tex;

typedef struct { s32 a; f32 x, y; } Tb;
Tb D_00367010[1] = { { 0, 0.0f, 0.0f } };

typedef struct { s8 a, b, c, d; } Mp;
Mp D_00367A20[1] = { { 0, 0, 0, 0 } };
char D_00368DD0[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

FileEntry *D_00369020[37] = {
    0, &F_data_pic_map_outmap_tex, &F_data_pic_map_outmape_tex, &F_data_pic_map_outmapw_tex,
    &F_data_pic_map_apartmape1f_tex, &F_data_pic_map_apartmape2f_tex, &F_data_pic_map_apartmape3f_tex,
    &F_data_pic_map_apartmapw_tex, &F_data_pic_map_apartmapw_tex, &F_data_pic_map_apartmapew1f_tex,
    &F_data_pic_map_apartmapew2f_tex, &F_data_pic_map_apartmapew3f_tex, &F_data_pic_map_hospitalmap01_tex,
    &F_data_pic_map_hospitalmap02_tex, &F_data_pic_map_hospitalmap01_tex, &F_data_pic_map_hospitalmap02_tex,
    &F_data_pic_map_prisonmap03_tex, &F_data_pic_map_prisonmap03_tex, &F_data_pic_map_prisonmap_tex,
    &F_data_pic_map_prisonmap_tex, &F_data_pic_map_hotelmapbf01_tex, &F_data_pic_map_hotelmap1f01_tex,
    &F_data_pic_map_hotelmap2f01_tex, &F_data_pic_map_hotelmap3f01_tex, &F_data_pic_map_hotelmapbf01_tex,
    &F_data_pic_map_hotelmap1f01_tex, &F_data_pic_map_hotelmap2f01_tex, &F_data_pic_map_hotelmap3f01_tex,
    &F_data_pic_map_hotelmapbf02_tex, &F_data_pic_map_hotelmap1f02_tex, &F_data_pic_map_hotelmap2f02_tex,
    &F_data_pic_map_hotelmap3f02_tex, &F_data_pic_map_hotelmapbf02_tex, &F_data_pic_map_hotelmap1f02_tex,
    &F_data_pic_map_hotelmap2f02_tex, &F_data_pic_map_hotelmap3f02_tex, V2001(&F_data_pic_add_mapboldwin_tex, 0),
};

FileEntry *D_003690C0[36] = {
    0, &F_data_pic_map_outmapmark_tex, &F_data_pic_map_outmapmark_tex, &F_data_pic_map_outmapmark_tex,
    &F_data_pic_map_apartmapmark_tex, &F_data_pic_map_apartmapmark_tex, &F_data_pic_map_apartmapmark_tex,
    &F_data_pic_map_apartmapmark_tex, &F_data_pic_map_apartmapmark_tex, &F_data_pic_map_apartmapmark_tex,
    &F_data_pic_map_apartmapmark_tex, &F_data_pic_map_apartmapmark_tex, &F_data_pic_map_hospitalmapmk_tex,
    &F_data_pic_map_hospitalmapmk_tex, &F_data_pic_map_hospitalmapmk_tex, &F_data_pic_map_hospitalmapmk_tex,
    &F_data_pic_map_prisonmap03mark_tex, &F_data_pic_map_prisonmap03mark_tex, &F_data_pic_map_prisonmap01mark_tex,
    &F_data_pic_map_prisonmap02mark_tex, &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex,
    &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex,
    &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex,
    &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex,
    &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex,
    &F_data_pic_map_hotelmapmark_tex, &F_data_pic_map_hotelmapmark_tex,
};
char D_00369160[1] = { 96 };
char D_00369161[] = "";
char D_00369170[4] = { 0, 0, 16, -62 };
char D_00369190[2] = { 0, 9 };

char D_003691A0[32] = {
    2, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
