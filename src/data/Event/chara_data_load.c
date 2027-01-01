/* Data of src/Event/chara_data_load.c. */
#include "version.h"
#include "each.h"
#include "file_entry.h"
typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr2_mar_xmar_wpnone_anm;
extern FileEntry F_data_chr2_wp_rwp_colt_mdl;
extern FileEntry F_data_chr2_wp_wp_colt_mdl;
extern FileEntry F_data_chr_item_b_ami_mdl;
extern FileEntry F_data_chr_jms_jms_wpnone_anm;
extern FileEntry F_data_chr_scu_scu_anm;
extern FileEntry F_data_chr_scu_scu_kg1;
extern FileEntry F_data_chr_scu_scu_mdl;
extern FileEntry F_data_chr_wp_rwp_kakuzai_mdl;
extern FileEntry F_data_chr_wp_wp_kakuzai_mdl;
extern u8 D_003D0730[];
extern u8 D_003D0738[];
extern u8 D_003D0740[];
extern u8 D_003D0758[];
extern u8 D_003D0760[];
extern u8 D_003D0768[];
extern u8 D_003D0770[];
extern u8 D_003D0778[];
extern u8 D_003D0C98[];
extern u8 D_003D0CA0[];
extern u8 D_003D0F28[];
extern u8 D_003D0F30[];
extern u8 D_003D0F38[];
extern u8 D_003D0F40[];
extern u8 D_003D0F48[];
extern u8 D_003D0F50[];
extern u8 D_003D0F58[];
extern u8 D_003D0F60[];
extern u8 D_003D0F68[];
extern u8 D_003D0F70[];
extern u8 D_003D0F78[];
extern u8 D_003D0F80[];
extern u8 D_003D0F88[];
extern u8 D_003D0F90[];
extern u8 D_003D0F98[];
extern u8 D_003D0FA0[];
extern u8 D_003D0FA8[];
extern u8 D_003D0FB0[];
extern u8 D_003D0FB8[];
extern u8 D_003D0FC0[];
extern u8 D_003D0FC8[];
extern u8 D_003D0FD0[];
extern u8 D_003D0FD8[];
extern u8 D_003D0FE0[];
extern u8 D_003D0FE8[];
extern u8 D_003D0FF0[];
extern u8 D_003D0FF8[];
extern u8 D_003D1000[];
extern u8 D_003D1008[];
extern u8 D_003D1010[];
extern u8 D_003D1018[];
extern u8 D_003D1020[];
extern u8 D_003D1028[];
extern u8 D_003D1030[];
extern u8 D_003D1038[];
extern u8 D_003D1040[];
extern u8 D_003D1048[];
extern u8 D_003D1050[];
extern u8 D_003D1058[];
extern u8 D_003D1060[];
extern u8 D_003D1068[];
extern u8 D_003D1070[];
extern u8 D_003D1078[];
extern u8 D_003D1080[];
extern u8 D_003D1088[];
extern u8 D_003D1090[];
extern u8 D_003D1098[];
extern u8 D_003D10A0[];
extern u8 D_003D10A8[];
extern u8 D_003D10B0[];
extern u8 D_003D10B8[];
extern u8 D_003D10C0[];
extern u8 D_003D1168[];
extern u8 D_003D1170[];
extern u8 D_003D1178[];
extern u8 D_003D11A0[];
extern u8 D_003D11A8[];
extern u8 D_003D11B0[];
extern u8 D_003D11B8[];
extern u8 D_003D11C0[];
extern u8 D_003D11C8[];
extern u8 D_003D11D0[];
extern u8 D_003D11D8[];
extern u8 D_003D11E0[];
extern u8 D_003D11E8[];
extern u8 D_003D11F0[];
extern u8 D_003D11F8[];
extern u8 D_003D1200[];
extern u8 D_003D1208[];
extern u8 D_003D1210[];
extern u8 D_003D1218[];
extern u8 D_003D1220[];
extern u8 D_003D2BA8[];
extern u8 D_003D2BB0[];
extern u8 D_003D2BB8[];
extern u8 D_003D3330[];
extern u8 D_003D3338[];
extern u8 D_003D3340[];

FileEntry *D_00375E44 = &F_data_chr_jms_jms_wpnone_anm;
FileEntry *D_00375E48 = &F_data_chr_wp_wp_kakuzai_mdl;
FileEntry *D_00375E4C = &F_data_chr_wp_rwp_kakuzai_mdl;
FileEntry *D_00375F14 = EACH(&F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr_scu_scu_mdl, &F_data_chr_jms_jms_wpnone_anm, &F_data_chr_jms_jms_wpnone_anm);
FileEntry *D_00375F18 = EACH(&F_data_chr2_wp_wp_colt_mdl, &F_data_chr2_wp_wp_colt_mdl, &F_data_chr2_wp_wp_colt_mdl, &F_data_chr2_wp_wp_colt_mdl, &F_data_chr_scu_scu_anm, &F_data_chr_wp_wp_kakuzai_mdl, &F_data_chr_wp_wp_kakuzai_mdl);
FileEntry *D_00375F1C = EACH(&F_data_chr2_wp_rwp_colt_mdl, &F_data_chr2_wp_rwp_colt_mdl, &F_data_chr2_wp_rwp_colt_mdl, &F_data_chr2_wp_rwp_colt_mdl, &F_data_chr_scu_scu_kg1, &F_data_chr_wp_rwp_kakuzai_mdl, &F_data_chr_wp_rwp_kakuzai_mdl);
s32 D_00375F64[1] = { (s32)D_003D1210 };
s32 D_00375F68[1] = { (s32)D_003D1200 };

s32 D_00375F6C[57] = {
    (s32)D_003D1208, 513, (s32)D_003D1178, (s32)D_003D1168, (s32)D_003D1170, 514, (s32)D_003D1220, (s32)D_003D1218, 0,
    524, (s32)D_003D0C98, 0, 0, 525, (s32)D_003D0CA0, 0, 0, 515, (s32)D_003D0778, (s32)D_003D0768, (s32)D_003D0770,
    516, (s32)D_003D11E0, (s32)D_003D11D0, (s32)D_003D11D8, 517, (s32)D_003D0760, (s32)D_003D0758, (s32)D_003D0740,
    518, (s32)D_003D0738, (s32)D_003D0730, 0, 519, (s32)D_003D11B0, (s32)D_003D11A0, (s32)D_003D11A8, 523,
    (s32)D_003D3340, (s32)D_003D3330, (s32)D_003D3338, 520, (s32)D_003D11F8, (s32)D_003D11E8, (s32)D_003D11F0, 521,
    (s32)D_003D11C8, (s32)D_003D11B8, (s32)D_003D11C0, 522, (s32)D_003D2BB8, (s32)D_003D2BA8, (s32)D_003D2BB0, 0, 0,
    0, 0,
};
char D_00376050[4] = { 20, 4, 0, 0 };
FileEntry *D_00376054 = &F_data_chr_item_b_ami_mdl;
char D_00376058[] = "";

s32 D_00376C90[56] = {
    0, (s32)D_003D10A0, (s32)D_003D10B0, (s32)D_003D1078, (s32)D_003D0FB0, (s32)D_003D10B8, (s32)D_003D0F28,
    (s32)D_003D0F30, (s32)D_003D0F40, (s32)D_003D0F38, (s32)D_003D0F58, (s32)D_003D0F60, (s32)D_003D0F50,
    (s32)D_003D0F48, (s32)D_003D10C0, (s32)D_003D0F68, (s32)D_003D10A8, (s32)D_003D0FB8, (s32)D_003D0FC0,
    (s32)D_003D0FE0, (s32)D_003D0FF0, (s32)D_003D1008, (s32)D_003D0FD0, (s32)D_003D0FC8, (s32)D_003D0FD8,
    (s32)D_003D0FE8, (s32)D_003D0FF8, (s32)D_003D1000, (s32)D_003D1098, (s32)D_003D0F70, (s32)D_003D0F78,
    (s32)D_003D1088, (s32)D_003D1090, (s32)D_003D1080, (s32)D_003D1068, (s32)D_003D1058, (s32)D_003D1060,
    (s32)D_003D0F80, (s32)D_003D1070, (s32)D_003D1048, (s32)D_003D1018, (s32)D_003D1028, (s32)D_003D1038,
    (s32)D_003D1040, (s32)D_003D1010, (s32)D_003D1020, (s32)D_003D1030, (s32)D_003D1050, (s32)D_003D0FA0,
    (s32)D_003D0F90, (s32)D_003D0FA8, (s32)D_003D0F98, (s32)D_003D0F88, 0, 0, 0,
};
