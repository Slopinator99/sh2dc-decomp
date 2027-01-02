/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s32 SCSetModel();
s32 shCharacterGetSkeltonNum();
s32 clusterAddCount();
s8 *sh2gfw_Get_pMD(s16);

s32 shCharacter_Manage_SetDataAdresss(SubCharacter *arg0) {
    sh2gfw_ModelDraw_MAN *temp_v0;

    if (arg0 == NULL) {
        return 0;
    }
    temp_v0 = (sh2gfw_ModelDraw_MAN *)sh2gfw_Get_pMD(arg0->kind);
    if (temp_v0 == NULL) {
        return 0;
    }
    if (((SubCharacterDisp *)arg0)->model_adr == 0) {
        clusterAddCount(shCharacterGetSkeltonNum(arg0->kind));
        SCSetModel(arg0, (s8 *)*(s32 *)&temp_v0->sh_Model, (s8 *)*(s32 *)&temp_v0->pAnime);
        ((SubCharacterDisp *)arg0)->model_adr = *(s32 *)&temp_v0->sh_Model;
        ((SubCharacterDisp *)arg0)->anime_adr = *(s32 *)&temp_v0->pAnime;
        ((SubCharacterDisp *)arg0)->clani_adr = *(s32 *)&temp_v0->pCluster;
        *(s32 *)&((SubCharacterDisp *)arg0)->anime.anime = ((SubCharacterDisp *)arg0)->anime_adr;
        arg0->function(arg0);
    } else {
        ((SubCharacterDisp *)arg0)->model_adr = *(s32 *)&temp_v0->sh_Model;
        ((SubCharacterDisp *)arg0)->anime_adr = *(s32 *)&temp_v0->pAnime;
        ((SubCharacterDisp *)arg0)->clani_adr = *(s32 *)&temp_v0->pCluster;
        *(s32 *)&((SubCharacterDisp *)arg0)->anime.anime = ((SubCharacterDisp *)arg0)->anime_adr;
        *(s32 *)&((SubCharacterDisp *)arg0)->models[0] = ((SubCharacterDisp *)arg0)->model_adr;
        *(s32 *)&((SubCharacterDisp *)arg0)->models[1] = ((SubCharacterDisp *)arg0)->model_adr;
        *(s32 *)&((SubCharacterDisp *)arg0)->models[2] = ((SubCharacterDisp *)arg0)->model_adr;
    }
    return 1;
}
