/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct { s32 unk0, unk4, unk8; } Ent;
extern Ent D_003BDA80[];
extern s32 D_002C6E90[];
s16 shCharacterGetModelID(void *);
void SCAnimeTypeSwitch(void *, s32);
void SCStayModelSwitch(void *, s32);
s32 shCharacterGetAnimeAdrForDrama(void *, s32);
void shCharacterAnimeSet(void *, s32, s32, Ent *, s32);
static inline Ent *get(s32 i) {
    return &D_003BDA80[i];
}
s32 shCharacterObjectAnimeSet(void *obj, s32 no) {
    s16 id = shCharacterGetModelID(obj);
    SCAnimeTypeSwitch(obj, 0);
    SCStayModelSwitch(obj, 0);
    F(obj, s32, 0x38) = 0;
    F(obj, s32, 0x30) = 0;
    if ((s16)id >> 8 == 4) {
        s32 k = no - 10000;
        Ent *e = &D_003BDA80[k];
        shCharacterAnimeSet(obj, 0, 2, e, D_002C6E90[no] + shCharacterGetAnimeAdrForDrama(obj, k));
        return 0;
    }
    return -1;
}
