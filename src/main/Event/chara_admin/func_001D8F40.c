/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_0041DF84;
extern s8 D_0040659C;
s32 shCharacterGetSkeltonNum(void);
void DeleteEnemyWork(void);
s32 func_001D1570(s32, s32, s32, s32, s32);
SubCharacter *shCharacterGetSubCharacter(u16, s32);
SubCharacter *CharaWorkCreate(s32 a, s32 b, s32 c, s32 d, s32 e) {
    SubCharacter *r;
    if (D_0041DF84 - shCharacterGetSkeltonNum() <= 0 || D_0040659C == 0x20) {
        DeleteEnemyWork();
        return CharaWorkCreate(a, b, c, d, e);
    }
    func_001D1570(a, b, c, d, e);
    r = shCharacterGetSubCharacter(a, b);
    if (r != 0) {
        r->status |= 0x10;
    }
    return r;
}
