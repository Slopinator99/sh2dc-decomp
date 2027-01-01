/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { __int128 v; } Q16;
extern Q16 D_002D2470;
void shCharacterStayModelExecItem(s32, void *);
void shCharacterStayModelScale(void *);
void SCSetRot(s8 *, Q16 *);
void shCharacterItemScreenObjectSet(s8 *p, s8 *it) {
    Q16 t = D_002D2470;
    s32 x;

    x = M2C_FIELD(p, s32 *, 0x280);
    shCharacterStayModelExecItem(x, it + 0x10);
    M2C_FIELD(p, f32 *, 0x300) = M2C_FIELD(it, f32 *, 4);
    shCharacterStayModelScale(p + 0x280);
    SCSetRot(p, &t);
}
