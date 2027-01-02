/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 p0, id; s32 p4; s32 p8; s32 pC; s32 p10; s32 p14; s32 p18; s32 p1C; s32 p20[3]; s32 p2C[2]; } E; 
extern E D_011F2B40[]; s32 SeekMemAdminCtgry(s32); void sh2gfw_Delete_Model_from_CharaID(s32); s32 FcGetFileSize(s32); void shMemCopy(s32, s32, s32); void shQzero(void *, s32); void sh2gfw_LoadInit_CharaModelData(chr_mge_files *); void sh2gfw_LoadMemorySet_CharaModelData(chr_mge_files *, s32 *, s32 *, s32 *, s32 *); void sh2gfw_LOAD_CharaModelData(void); void sh2gfw_SyncInit_ChacterModelData(void); SubCharacter *shCharacter_Manage_GetCharacterList(void); void shCharacter_Manage_SetDataAdresss(SubCharacter *); s32 SeekMemAdminKind(s32); void CharaDataInfoFree(E *, s32);
void CharaDataWeaponTranslation(s32 kind, s32 fa, s32 aa, s32 fm, s32 am) {
    chr_mge_files fl[3];
    SubCharacter *scp;
    s32 i;
    s32 j;
    i = SeekMemAdminCtgry(2);
    j = SeekMemAdminCtgry(3);
    sh2gfw_Delete_Model_from_CharaID(D_011F2B40[i].id);
    D_011F2B40[i].p10 = fa;
    shMemCopy(D_011F2B40[i].p14, aa, (FcGetFileSize(fa) + 0x1FFF) & ~0x1FFF);
    D_011F2B40[j].id = kind;
    D_011F2B40[j].p4 = fm;
    shMemCopy(D_011F2B40[j].p8, am, (FcGetFileSize(fm) + 0x1FFF) & ~0x1FFF);
    shQzero(fl, 0x3C);
    fl[0].mid = D_011F2B40[i].id;
    fl[1].mid = D_011F2B40[j].id;
    fl[2].mid = -1;
    sh2gfw_LoadInit_CharaModelData(fl);
    sh2gfw_LoadMemorySet_CharaModelData(&fl[0], &D_011F2B40[i].p8, &D_011F2B40[i].p14, D_011F2B40[i].p2C, D_011F2B40[i].p20);
    sh2gfw_LoadMemorySet_CharaModelData(&fl[1], &D_011F2B40[j].p8, &D_011F2B40[j].p14, D_011F2B40[j].p2C, D_011F2B40[j].p20);
    sh2gfw_LOAD_CharaModelData();
    sh2gfw_SyncInit_ChacterModelData();
    for (scp = shCharacter_Manage_GetCharacterList(); scp; scp = scp->next) {
        shCharacter_Manage_SetDataAdresss(scp);
    }
}
