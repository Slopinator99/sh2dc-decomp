/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "vector_types.h"

extern QuadWord D_002D2470;
void shCharacterStayModelExecItem(shSkelton *, void *);
void shCharacterStayModelScale(shAnime3d *);
void SCSetRot(SubCharacter *, QuadWord *);
void shCharacterItemScreenObjectSet(SubCharacter *p, shItemScreenObjectSettingData *it) {
    QuadWord t = D_002D2470;
    s32 x;

    x = *(s32 *)&((SubCharacterDisp *)p)->anime.top;
    shCharacterStayModelExecItem((shSkelton *)x, (s8 *)it + 0x10);
    ((SubCharacterDisp *)p)->anime.scale = it->scale;
    shCharacterStayModelScale((shAnime3d *)((s8 *)p + 0x280));
    SCSetRot(p, &t);
}
