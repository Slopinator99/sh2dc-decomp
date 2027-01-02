/* Lists of the files a room needs, and the tables that point to them, one list per room. Most of these rooms need none. */
#include "types.h"
#include "version.h"
#include "each.h"
#include "file_entry.h"

extern FileEntry *D_00369150[];
extern void *D_0036B900[];
extern u8 D_00372DE0[];
extern u8 D_00372E00[];
extern u8 D_00372E20[];
extern u8 D_00372E40[];
extern FileEntry *D_00372E60[];
extern u8 D_00372E80[];
extern u8 D_00372EA0[];
extern u8 D_00372EC0[];
extern u8 D_00372EE0[];
extern u8 D_00372F00[];
extern u8 D_00372F20[];
extern u8 D_00372F40[];
extern u8 D_00372F60[];
extern u8 D_00372F80[];
extern u8 D_00372FA0[];
extern u8 D_00372FC0[];
extern u8 D_00372FE0[];
extern u8 D_00373000[];
extern u8 D_00373020[];
extern u8 D_00373040[];
extern u8 D_00373060[];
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
extern u8 D_00373620[];
extern u8 D_00373640[];
extern u8 D_00373660[];
extern u8 D_00373680[];
extern u8 D_003736A0[];
extern u8 D_003736C0[];
extern u8 D_003736E0[];
extern u8 D_00373700[];
extern u8 D_00373720[];
extern u8 D_00373740[];
extern u8 D_00373760[];
extern FileEntry *D_00373780[];
extern FileEntry *D_003737A0[];
extern FileEntry *D_003737C0[];
extern FileEntry *D_003737E0[];
extern void *D_00373810[];
extern FileEntry *D_00373960[];
extern u8 D_00373980[];
extern u8 D_003739A0[];
extern u8 D_003739C0[];
extern u8 D_003739E0[];
extern u8 D_00373A00[];
extern u8 D_00373A20[];
extern u8 D_00373A40[];
extern u8 D_00373A60[];
extern u8 D_00373A80[];
extern u8 D_00373AA0[];
extern u8 D_00373AC0[];
extern u8 D_00373AE0[];
extern u8 D_00373B00[];
extern u8 D_00373B20[];
extern u8 D_00373B40[];
extern u8 D_00373B60[];
extern FileEntry *D_00373B80[];
extern FileEntry *D_00373BA0[];
extern FileEntry *D_00373BC0[];
extern FileEntry *D_00373BE0[];
extern u8 D_00373C00[];
extern void *D_00373C10[];
extern u8 D_003755A0[];
extern u8 D_003755C0[];
extern u8 D_003755E0[];
extern u8 D_00375600[];
extern u8 D_00375620[];
extern u8 D_00375640[];
extern FileEntry *D_00375660[];
extern FileEntry *D_00375680[];
extern FileEntry *D_003756A0[];
extern FileEntry *D_003756C0[];
extern FileEntry *D_003756E0[];
extern void *D_00375710[];
extern FileEntry *D_0039E780[];
extern u8 D_0039F020[];
extern u8 D_0039F040[];
extern u8 D_0039F060[];
extern u8 D_0039F080[];
extern u8 D_0039F0A0[];
extern u8 D_0039F0C0[];
extern u8 D_0039F0E0[];
extern u8 D_0039F100[];
extern FileEntry *D_0039F120[];
extern FileEntry *D_0039F140[];
extern void *D_0039F2B4[];
extern u8 D_003ACDF0[];
extern u8 D_003ACE20[];
extern u8 D_003ACE50[];
extern void *D_003ACE80[];
extern u8 D_E01_0036B900[];
extern u8 D_E01_00393CF0[];
extern u8 D_E01_00393D70[];
extern u8 D_EU01_0036D2C0[];
extern FileEntry F_data_bg2_ma_ma12_map;
extern FileEntry F_data_bg_ma_ma12TR_tex;
extern FileEntry F_data_bg_ma_ma12_map;
extern FileEntry F_data_bg_rr_rr81_map;
extern FileEntry F_data_bg_rr_rr84_map;
extern FileEntry F_data_bg_ru_ru04_map;
extern FileEntry F_data_pic_add_mapmark_tex;

#ifndef VERSION_2001
FileEntry *D_00369150[] = {
    &F_data_pic_add_mapmark_tex, 0, 0, 0
};
#endif
/* two of the tables of lists */
void *D_0036B900[] = {
    EACH(D_00373C10, D_00373C10, D_00373C10, D_00373C10, (char *)D_E01_0036B900 + 0x30, (char *)D_E01_0036B900 + 0x30, (char *)D_E01_0036B900 + 0x30), EACH(D_00373C00, D_00373C00, D_00373C00, D_00373C00, (char *)D_E01_0036B900 + 0x20, (char *)D_E01_0036B900 + 0x20, (char *)D_E01_0036B900 + 0x20), 0, 0
};
FileEntry *D_00372E60[] = {
    EACH(&F_data_bg_ru_ru04_map, &F_data_bg_ru_ru04_map, &F_data_bg_ru_ru04_map, &F_data_bg_ru_ru04_map, &F_data_bg_rr_rr84_map, 0, 0), 0, 0,
    0, EACH(0, 0, 0, 0, 0, &F_data_bg_rr_rr81_map, &F_data_bg_rr_rr81_map), 0, 0, 0
};
FileEntry *D_00373780[8] = { 0 };
FileEntry *D_003737A0[8] = { 0 };
FileEntry *D_003737C0[8] = { 0 };
FileEntry *D_003737E0[8] = { 0 };
#ifndef VERSION_2001
/* one file list (FileEntry *[8]) per room */
void *D_00373810[] = {
    D_00372DE0, D_00372E00, D_00372E20, D_00372E40, D_00372E60, D_00372E80, D_00372EA0, D_00372EC0,
    D_00372EE0, D_00372F00, D_00372F20, D_00372F40, D_00372F60, D_00372F80, D_00372FA0, D_00372FC0,
    D_00372FE0, D_00373000, D_00373020, D_00373040, D_00373060, D_00373080, D_003730A0, D_003730C0,
    D_003730E0, D_00373100, D_00373120, D_00373140, D_00373160, D_00373180, D_003731A0, D_003731C0,
    D_003731E0, D_00373200, D_00373220, D_00373240, D_00373260, D_00373280, D_003732A0, D_003732C0,
    D_003732E0, D_00373300, D_00373320, D_00373340, D_00373360, D_00373380, D_003733A0, D_003733C0,
    D_003733E0, D_00373400, D_00373420, D_00373440, D_00373460, D_00373480, D_003734A0, D_003734C0,
    D_003734E0, D_00373500, D_00373520, D_00373540, D_00373560, D_00373580, D_003735A0, D_003735C0,
    D_003735E0, D_00373600, D_00373620, D_00373640, D_00373660, D_00373680, D_003736A0, D_003736C0,
    D_003736E0, D_00373700, D_00373720, D_00373740, D_00373760, D_00373780, D_003737A0, D_003737C0,
    D_003737E0, 0, 0, 0
};
FileEntry *D_00373960[8] = { 0 };
FileEntry *D_00373B80[8] = { 0 };
FileEntry *D_00373BA0[8] = { 0 };
FileEntry *D_00373BC0[8] = { 0 };
FileEntry *D_00373BE0[8] = { 0 };
/* one file list (FileEntry *[8]) per room */
void *D_00373C10[] = {
    D_00373960, D_00373980, D_003739A0, D_003739C0, D_003739E0, D_00373A00, D_00373A20, D_00373A40,
    D_00373A60, D_00373A80, D_00373AA0, D_00373AC0, D_00373AE0, D_00373B00, D_00373B20, D_00373B40,
    D_00373B60, D_00373B80, D_00373BA0, D_00373BC0, D_00373BE0, 0, 0, 0
};
#endif
FileEntry *D_00375660[8] = { 0 };
FileEntry *D_00375680[8] = { 0 };
#ifndef VERSION_2001
FileEntry *D_003756A0[8] = { 0 };
#endif
FileEntry *D_003756C0[8] = { 0 };
FileEntry *D_003756E0[8] = { 0 };
/* one file list (FileEntry *[8]) per room */
void *D_00375710[] = {
    D_003755A0, D_003755C0, D_003755E0, D_00375600, D_00375620, D_00375640, EACH(D_00375660, D_00375660, D_00375660, D_00375660, D_EU01_0036D2C0, (char *)D_00375640 + 0x20, (char *)D_00375640 + 0x20),
    EACH(D_00375680, D_00375680, D_00375680, D_00375680, (char *)D_EU01_0036D2C0 + 0x20, (char *)D_00375640 + 0x40, (char *)D_00375640 + 0x40), EACH(D_003756A0, D_003756A0, D_003756A0, D_003756A0, (char *)D_00375660 + 0x10, (char *)D_00375660 + 0x10, (char *)D_00375660 + 0x10), D_003756C0, D_003756E0, 0
};
FileEntry *D_0039E780[] = {
    EACH(&F_data_bg2_ma_ma12_map, &F_data_bg2_ma_ma12_map, &F_data_bg2_ma_ma12_map, &F_data_bg2_ma_ma12_map, &F_data_bg_ma_ma12_map, &F_data_bg_ma_ma12_map, &F_data_bg_ma_ma12_map), 0, 0, 0, EACH(0, 0, 0, 0, &F_data_bg_ma_ma12TR_tex, &F_data_bg_ma_ma12TR_tex, &F_data_bg_ma_ma12TR_tex), 0, 0, 0
};
FileEntry *D_0039F120[8] = { 0 };
FileEntry *D_0039F140[8] = { 0 };
/* one file list (FileEntry *[8]) per room */
void *D_0039F2B4[] = {
    EACH(D_0039F020, D_0039F020, D_0039F020, D_0039F020, D_E01_00393CF0, D_E01_00393CF0, D_E01_00393CF0), D_0039F040, D_0039F060, D_0039F080, EACH(D_0039F0A0, D_0039F0A0, D_0039F0A0, D_0039F0A0, D_E01_00393D70, D_E01_00393D70, D_E01_00393D70),
    D_0039F0C0, D_0039F0E0, D_0039F100, D_0039F120, D_0039F140, 0
};
/* three sets of WavePlace */
void *D_003ACE80[] = {
    D_003ACDF0, D_003ACE20, D_003ACE50, 0
};
