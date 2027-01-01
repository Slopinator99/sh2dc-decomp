/* Data whose meaning is not known yet, near the data of src/Event/chara_data_load.c. The types follow from the values only. */
#include "version.h"
#include "each.h"
#include "file_entry.h"

extern FileEntry F_data_chr2_mar_xmar_wpnone_anm;
extern FileEntry F_data_chr_jms_jms_wpnone_anm;
extern FileEntry F_data_chr_scu_scu_anm;
extern FileEntry F_data_chr_scu_scu_kg1;
extern FileEntry F_data_chr_scu_scu_mdl;
extern FileEntry F_data_chr_wp_rwp_kakuzai_mdl;
extern FileEntry F_data_chr_wp_wp_kakuzai_mdl;

extern FileEntry F_data_chr2_item_x_bullet_rivolver_mdl;
extern FileEntry F_data_chr2_mar_xmar_wpcolt_anm;
extern FileEntry F_data_chr2_mar_xmar_wpknif_anm;
extern FileEntry F_data_chr2_wp_rwp_chinanife_mdl;
extern FileEntry F_data_chr2_wp_rwp_colt_mdl;
extern FileEntry F_data_chr2_wp_wp_chinanife_kg1;
extern FileEntry F_data_chr2_wp_wp_chinanife_mdl;
extern FileEntry F_data_chr2_wp_wp_colt_kg1;
extern FileEntry F_data_chr2_wp_wp_colt_mdl;
extern FileEntry F_data_chr_item_x_ample_mdl;
extern FileEntry F_data_chr_item_x_drink_mdl;
extern FileEntry F_data_chr_item_x_firstaid_mdl;
extern FileEntry F_data_chr_item_x_handbul_mdl;
extern FileEntry F_data_chr_item_x_riflebul_mdl;
extern FileEntry F_data_chr_item_x_shotbul_mdl;

int D_00375E00[] = {
    1795
};

#ifndef VERSION_2001
typedef struct { void *x00; int x04; void *x08; int x0C; void *x10; int x14; void *x18; int x1C; void *x20; int x24; void *x28; int x2C; void *x30[3]; } Mix_375E04; /* layout taken from the values only */
Mix_375E04 D_00375E04 = {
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
    &F_data_chr_item_x_ample_mdl,
    1865,
    { &F_data_chr2_item_x_bullet_rivolver_mdl, 0, 0 }
};
#endif

#ifndef VERSION_2001
unsigned char D_00375F08[8] = { 0 }; /* zeros behind the object before, type not known */
#endif

#ifndef VERSION_2001
unsigned char D_00375F10[2] = { 0 }; /* zeros, type not known */
#endif

unsigned char D_00375F12[] = {
    0, EACH(8, 8, 8, 8, 0, 8, 8)
};

void *D_00375F14[] = {
    EACH(&F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr2_mar_xmar_wpnone_anm, &F_data_chr_scu_scu_mdl, &F_data_chr_jms_jms_wpnone_anm, &F_data_chr_jms_jms_wpnone_anm)
};

void *D_00375F18[] = {
    EACH(&F_data_chr2_wp_wp_colt_mdl, &F_data_chr2_wp_wp_colt_mdl, &F_data_chr2_wp_wp_colt_mdl, &F_data_chr2_wp_wp_colt_mdl, &F_data_chr_scu_scu_anm, &F_data_chr_wp_wp_kakuzai_mdl, &F_data_chr_wp_wp_kakuzai_mdl)
};

void *D_00375F1C[] = {
    EACH(&F_data_chr2_wp_rwp_colt_mdl, &F_data_chr2_wp_rwp_colt_mdl, &F_data_chr2_wp_rwp_colt_mdl, &F_data_chr2_wp_rwp_colt_mdl, &F_data_chr_scu_scu_kg1, &F_data_chr_wp_rwp_kakuzai_mdl, &F_data_chr_wp_rwp_kakuzai_mdl)
};

#ifndef VERSION_2001
typedef struct { void *x00; short x04[2]; void *x08[4]; short x18[2]; void *x1C[4]; int x2C[5]; } Mix_375F20; /* layout taken from the values only */
Mix_375F20 D_00375F20 = {
    &F_data_chr2_wp_wp_colt_kg1,
    { 10, 2057 },
    { &F_data_chr2_mar_xmar_wpcolt_anm, &F_data_chr2_wp_wp_colt_mdl, &F_data_chr2_wp_rwp_colt_mdl,
        &F_data_chr2_wp_wp_colt_kg1 },
    { 17, 2058 },
    { &F_data_chr2_mar_xmar_wpknif_anm, &F_data_chr2_wp_wp_chinanife_mdl, &F_data_chr2_wp_rwp_chinanife_mdl,
        &F_data_chr2_wp_wp_chinanife_kg1 },
    { 65535, 0, 0, 0, 0 }
};
#endif

#ifndef VERSION_2001
unsigned char D_00376C80[16] = { 0 }; /* zeros behind the object before, type not known */
#endif
