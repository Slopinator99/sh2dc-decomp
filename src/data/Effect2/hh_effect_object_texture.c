/* Data of src/Effect2/hh_effect_object_texture.c. */
#include "version.h"
#include "file_entry.h"
typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_pic_effect_apstair00_tbn2;
extern FileEntry F_data_pic_effect_bar00_tbn2;
extern FileEntry F_data_pic_effect_boatmask_tbn2;
extern FileEntry F_data_pic_effect_fire01_tbn2;
extern FileEntry F_data_pic_effect_flear00_tbn2;
extern FileEntry F_data_pic_effect_fly1_tbn2;
extern FileEntry F_data_pic_effect_fog_tex;
extern FileEntry F_data_pic_effect_gesui00_tbn2;
extern FileEntry F_data_pic_effect_gesui01_tbn2;
extern FileEntry F_data_pic_effect_glas03_tbn2;
extern FileEntry F_data_pic_effect_hbstair00_tbn2;
extern FileEntry F_data_pic_effect_hibana002_tbn2;
extern FileEntry F_data_pic_effect_kitchen00_tbn2;
extern FileEntry F_data_pic_effect_msi00_tbn2;
extern FileEntry F_data_pic_effect_passba00_tbn2;
extern FileEntry F_data_pic_effect_passbb00_tbn2;
extern FileEntry F_data_pic_effect_playable0_tbn2;
extern FileEntry F_data_pic_effect_poison_tex;
extern FileEntry F_data_pic_effect_psground02_tbn2;
extern FileEntry F_data_pic_effect_rousoku00_tbn2;
extern FileEntry F_data_pic_effect_water00_tbn2;
extern FileEntry F_data_pic_effect_water01_tbn2;
extern FileEntry F_data_pic_effect_water02_tbn2;
extern FileEntry F_data_pic_effect_water40_tbn2;
extern u8 D_0039DA48[];
extern u8 D_0039DA50[];
extern u8 D_0039DA60[];
extern u8 D_0039DA78[];
extern u8 D_0039DA80[];
extern u8 D_0039DA88[];
extern u8 D_0039DA90[];
extern u8 D_0039DA98[];
extern u8 D_0039DAA0[];
extern u8 D_0039DAA8[];
extern u8 D_0039DAB0[];
extern u8 D_0039DAB8[];
extern u8 D_0039DAC0[];
extern u8 D_0039DAD0[];
extern u8 D_0039DAD8[];
extern u8 D_0039DAE0[];
extern u8 D_0039DAE8[];
extern u8 D_0039DAF0[];

typedef struct { unsigned int Register_Texture_ID; void *pFileID; unsigned int Entry_Level; unsigned int Transport_Priority; unsigned int LinkList_Max; int *pLinkList; int (*pException_Judge)(); int pad1C; } HH_Local_TextureInfomeation;
HH_Local_TextureInfomeation D_0039DB00[25] = {
    { 0, (void *)&F_data_pic_effect_playable0_tbn2, 2, 0, 0, 0, 0, 0 },
    { 1, (void *)&F_data_pic_effect_fog_tex, 1, 1, 0, 0, 0, 0 },
    { 2, (void *)&F_data_pic_effect_poison_tex, 2, 1, 0, 0, 0, 0 },
    { 3, (void *)&F_data_pic_effect_fire01_tbn2, 3, 0, 1, (void *)D_0039DA48, 0, 0 },
    { 4, (void *)&F_data_pic_effect_psground02_tbn2, 3, 0, 6, (void *)D_0039DA60, 0, 0 },
    { 5, (void *)&F_data_pic_effect_gesui01_tbn2, 3, 0, 1, (void *)D_0039DA78, 0, 0 },
    { 6, (void *)&F_data_pic_effect_bar00_tbn2, 3, 0, 1, (void *)D_0039DA80, 0, 0 },
    { 7, (void *)&F_data_pic_effect_kitchen00_tbn2, 3, 0, 1, (void *)D_0039DA88, 0, 0 },
    { 8, (void *)&F_data_pic_effect_passba00_tbn2, 3, 0, 1, (void *)D_0039DA90, 0, 0 },
    { 9, (void *)&F_data_pic_effect_passbb00_tbn2, 3, 0, 1, (void *)D_0039DA98, 0, 0 },
    { 10, (void *)&F_data_pic_effect_hbstair00_tbn2, 3, 0, 1, (void *)D_0039DAA0, 0, 0 },
    { 11, (void *)&F_data_pic_effect_apstair00_tbn2, 3, 0, 1, (void *)D_0039DAA8, 0, 0 },
    { 12, (void *)&F_data_pic_effect_water00_tbn2, 3, 0, 0, 0, 0, 0 },
    { 13, (void *)&F_data_pic_effect_water01_tbn2, 0, 0, 1, (void *)D_0039DAB0, 0, 0 },
    { 14, (void *)&F_data_pic_effect_water02_tbn2, 3, 0, 1, (void *)D_0039DAB8, 0, 0 },
    { 15, (void *)&F_data_pic_effect_gesui00_tbn2, 3, 0, 0, 0, 0, 0 },
    { 16, (void *)&F_data_pic_effect_water40_tbn2, 3, 0, 3, (void *)D_0039DAC0, 0, 0 },
    { 17, (void *)&F_data_pic_effect_glas03_tbn2, 3, 0, 1, (void *)D_0039DAD0, 0, 0 },
    { 18, (void *)&F_data_pic_effect_fly1_tbn2, 3, 1, 2, (void *)D_0039DAD8, 0, 0 },
    { 19, (void *)&F_data_pic_effect_msi00_tbn2, 3, 1, 1, (void *)D_0039DAE0, 0, 0 },
    { 20, (void *)&F_data_pic_effect_boatmask_tbn2, 3, 0, 1, (void *)D_0039DAE8, 0, 0 },
    { 21, (void *)&F_data_pic_effect_hibana002_tbn2, 3, 0, 1, (void *)D_0039DAF0, 0, 0 },
    { 22, (void *)&F_data_pic_effect_flear00_tbn2, 3, 0, 1, (void *)D_0039DAE8, 0, 0 },
    { 23, (void *)V2001(&F_data_pic_effect_rousoku00_tbn2, &F_data_pic_effect_flear00_tbn2), V2001(3, 0), 0,
      V2001(1, 0), V2001((void *)D_0039DA50, 0), 0, 0 },
    { V2001(24, 0), (void *)V2001(&F_data_pic_effect_flear00_tbn2, 0), 0, 0, 0, 0, 0, 0 },
};

s32 D_0039DE20[28] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, V2001(0, 0x10004000), V2001(0, 14), 0,
};
