/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"
#include "sh2_types.h"

s32 ModelInit();
s32 sh2gfw_init_CharaModel_TextureData();
s32 fsSync();
extern s32 D_0064FA50;
extern s32 MDL_iniflg;
extern s32 D_0064FA64;
extern s32 D_0064FA68[];
extern s32 D_0064FB68[];
extern s32 D_0064FBE8[];
extern s32 D_0064FC68[];
extern s32 D_0064FCE8[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x14];
    /* 0x14 */ s32 x14;
} Unk182710;
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s32 x04;
} Unk182710_2;
void sh2gfw_SyncInit_ChacterModelData(void) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s1;
    sh2gfw_ModelDraw_MAN *temp_s2;
    Unk182710 *temp_v1;
    Unk182710 *temp_v1_2;

    var_s1 = 0;
    var_s0 = 0;
    while (var_s0 < D_0064FA64) {
        temp_s3 = var_s0 * 4;
        temp_s2 = (sh2gfw_ModelDraw_MAN *)((signed char *)(D_0064FA68[var_s0]));
        temp_a1 = D_0064FB68[var_s0];
        if (temp_a1 != -1) {
            fsSync(0, temp_a1);
            temp_v1 = (Unk182710 *)temp_s2->pModel_Header;
            temp_s2->sh_Model = (s8 *)temp_v1 + temp_v1->x14;
            temp_s2->chara_id = ((Unk182710_2 *)temp_s2->pModel_Header)->x04;
            sh2gfw_init_CharaModel_TextureData(temp_s2);
            var_s1 += 1;
        } else if (*(s32 *)&temp_s2->Model_Head != 0) {
            temp_v1_2 = (Unk182710 *)temp_s2->pModel_Header;
            temp_s2->sh_Model = (s8 *)temp_v1_2 + temp_v1_2->x14;
            temp_s2->chara_id = ((Unk182710_2 *)temp_s2->pModel_Header)->x04;
            sh2gfw_init_CharaModel_TextureData(temp_s2, temp_a1);
        }
        temp_a1_2 = D_0064FBE8[var_s0];
        if (temp_a1_2 != -1) {
            if (temp_s2->chara_id == 0x800) {
                var_s1 += 1;
            }
            fsSync(0, temp_a1_2);
        }
        temp_a1_3 = D_0064FC68[var_s0];
        if (temp_a1_3 != -1) {
            fsSync(0, temp_a1_3);
        }
        temp_a1_4 = D_0064FCE8[var_s0];
        if (temp_a1_4 != -1) {
            fsSync(0, temp_a1_4);
        }
        var_s0 += 1;
    }
    D_0064FA64 = 0;
    MDL_iniflg += var_s1;
    if (MDL_iniflg > 0x34) {
        MDL_iniflg = 0x34;
    }
    if (D_0064FA50 == 0) {
        ModelInit();
        D_0064FA50 ^= 1;
    }
}
