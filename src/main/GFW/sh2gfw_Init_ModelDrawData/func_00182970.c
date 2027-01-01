/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct Hd { s8 p[0x14]; s32 unk14; } Hd;
extern sh2gfw_ModelDraw_MAN D_0064FE30[];
void Delete_Model(sh2gfw_ModelDraw_MAN *);
void sh2gfw_init_CharaModel_TextureData(sh2gfw_ModelDraw_MAN *);
void sh2gfw_ModelDrawInit_for_BackgroundLoad(s32 key, Hd *a, s32 b, s32 c, s32 d) {
    s32 idx = -1;
    s32 i;
    sh2gfw_ModelDraw_MAN *e;
    for (i = 0; i < 0x34; i++) {
        e = &D_0064FE30[i];
        if (key == e->chara_id) {
            Delete_Model(e);
            idx = i;
            break;
        }
        if (idx == -1 && e->chara_id == 0) {
            idx = i;
        }
    }
    e = &D_0064FE30[idx];
    e->chara_id = key;
    e->Model_Head = a;
    e->pModel_Header = a;
    e->sh_Model = (s8 *)e->pModel_Header + ((Hd *)e->pModel_Header)->unk14;
    e->pAnime = (void *)b;
    e->pCluster = (void *)c;
    e->pKg1Work = (void *)d;
    sh2gfw_init_CharaModel_TextureData(e);
}
