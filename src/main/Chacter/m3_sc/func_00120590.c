/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

typedef struct { __int128 v; } Q16;
extern Q16 D_002D2470;
void shCharacterStayModelExecItem(shSkelton *, void *);
void shCharacterStayModelScale(shAnime3d *);
void SCSetRot(SubCharacter *, Q16 *);
void shCharacterItemScreenObjectSet(SubCharacter *p, shItemScreenObjectSettingData *it) {
    Q16 t = D_002D2470;
    s32 x;

    x = *(s32 *)&((SubCharacterDisp *)p)->anime.top;
    shCharacterStayModelExecItem((shSkelton *)x, (s8 *)it + 0x10);
    ((SubCharacterDisp *)p)->anime.scale = it->scale;
    shCharacterStayModelScale((shAnime3d *)((s8 *)p + 0x280));
    SCSetRot(p, &t);
}
