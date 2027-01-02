/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
static inline void copy(register void *s, register void *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
extern s8 D_003C692C[]; extern s32 D_011C1C84; extern u8 D_011C1A37;
void HumanMARInit(); void SCAnimeTypeSwitch(SubCharacter *, s32); s32 shCharacterGetAnimeAdrForPlay(SubCharacter *); void shCharacterAnimeSet(SubCharacter *, s32, s32, s8 *, s32); void charaSetNoAnimeFlag(SubCharacter *, s32); void MariaCheckSetParameterPhase2(SubCharacter *); void MariaCheckDamage(SubCharacter *); void mariaMain(SubCharacter *); void MariaCheckControl(SubCharacter *); void MariaCheckAnime(SubCharacter *); void MariaUpdatePosition(SubCharacter *); void MariaCheckSound(void);
void HumanMARFunction(SubCharacter *s) {
    f32 rot[4];
    f32 pos[4];
    s8 *aip;

    switch (s->step) {
    case 0:
        copy((f32 *)(ShVec4 *)&s->pos, rot);
        copy((f32 *)(ShVec4 *)&s->rot, pos);
        HumanMARInit(s);
        SCAnimeTypeSwitch(s, 1);
        aip = D_003C692C;
        shCharacterAnimeSet(s, 0, 0, aip, shCharacterGetAnimeAdrForPlay(s));
        copy(rot, (f32 *)(ShVec4 *)&s->pos);
        copy(pos, (f32 *)(ShVec4 *)&s->rot);
        copy(rot, (f32 *)(ShVec4 *)&s->b_pos);
        copy(pos, (f32 *)(ShVec4 *)&s->b_rot);
        charaSetNoAnimeFlag(s, 1);
        MariaCheckSetParameterPhase2(s);
        s->step++;
        break;
    case 1:
        if (!(s->status & 0x40000) && (s->status & 4)) {
            if (s->status & 0x2000) {
                D_011C1C84 = 0;
            } else {
                MariaCheckDamage(s);
                mariaMain(s);
                MariaCheckControl(s);
                MariaCheckAnime(s);
                if (D_011C1A37) {
                    D_011C1A37 = 0;
                } else {
                    MariaUpdatePosition(s);
                }
                MariaCheckSetParameterPhase2(s);
                MariaCheckSound();
            }
        }
        break;
    }
}
