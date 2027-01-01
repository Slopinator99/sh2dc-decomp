/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct Hd { s8 p[0x14]; s32 unk14; } Hd;
typedef struct { s32 key; s32 unk4; Hd *unk8; Hd *unkC; s8 *unk10; s32 unk14, unk18, unk1C; s8 p20[0x74]; } Ent;
extern Ent D_0064FE30[];
void Delete_Model(Ent *);
void sh2gfw_init_CharaModel_TextureData(Ent *);
void sh2gfw_ModelDrawInit_for_BackgroundLoad(s32 key, Hd *a, s32 b, s32 c, s32 d) {
    s32 idx = -1;
    s32 i;
    Ent *e;
    for (i = 0; i < 0x34; i++) {
        e = &D_0064FE30[i];
        if (key == e->key) {
            Delete_Model(e);
            idx = i;
            break;
        }
        if (idx == -1 && e->key == 0) {
            idx = i;
        }
    }
    e = &D_0064FE30[idx];
    e->key = key;
    e->unk8 = a;
    e->unkC = a;
    e->unk10 = (s8 *)e->unkC + e->unkC->unk14;
    e->unk14 = b;
    e->unk18 = c;
    e->unk1C = d;
    sh2gfw_init_CharaModel_TextureData(e);
}
