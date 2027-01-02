/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 a, b, lo, hi; s8 nm[32]; } Da; extern Da D_002E3880[]; extern SubCharacter *D_01144550[]; extern u16 D_01144518; extern s32 D_01144520;
#define F(x) void func_##x(SubCharacter *, s32);
F(00105720) F(00279AC0) F(00105D10) F(00206CF0) F(00106870) F(00104220) F(00106010) F(002226C0) F(002229D0) F(00261910) F(00261090) F(00121280) F(001071C0) F(0011E150) F(00106BB0) F(001063B0) F(00207A50) F(001EB3D0) F(002074B0) F(00104EF0)
void DramaDemoAnimationStart(s16 *adr) {
    s32 i;
    s32 k;
    s16 anim;
    s32 j;
    if (adr == 0) {
        return;
    }
        for (i = 0; i < D_01144520; i++) {
            anim = adr[D_01144518];
            for (j = 0;; j++) {
                if (D_002E3880[j].lo <= anim && anim <= D_002E3880[j].hi) {
                    break;
                }
            }
            for (k = 0;; k++) {
                if (D_01144550[k]->kind == D_002E3880[j].a && D_01144550[k]->id == D_002E3880[j].b) {
                    break;
                }
            }
            switch (D_002E3880[j].a) {
            case 0x103:
            case 0x102:
                shCharacterHumanDJAMESAnimeSet(D_01144550[k], anim);
                break;
            case 0x101:
            case 0x100:
                shCharacterHumanPJAMESAnimeSet(D_01144550[k], anim);
                break;
            case 0x106:
                shCharacterHumanDMARAnimeSet(D_01144550[k], anim);
                break;
            case 0x105:
                shCharacterHumanMARAnimeSet(D_01144550[k], anim);
                break;
            case 0x104:
                shCharacterHumanLAUAnimeSet(D_01144550[k], anim);
                break;
            case 0x107:
                shCharacterHumanAGLAnimeSet(D_01144550[k], anim);
                break;
            case 0x108:
                shCharacterHumanEDIAnimeSet(D_01144550[k], anim);
                break;
            case 0x109:
                shCharacterHumanMRYAnimeSet(D_01144550[k], anim);
                break;
            case 0x10A:
                charaSetDramaAnime10A(D_01144550[k], anim);
                break;
            case 0x10D:
                shCharacterHumanINUAnimeSet(D_01144550[k], anim);
                break;
            case 0x10B:
                charaSetDramaAnime10B(D_01144550[k], anim);
                break;
            case 0x200:
                shCharacterEnemySCUAnimeSet(D_01144550[k], anim);
                break;
            case 0x204:
                shCharacterEnemyPAPAnimeSet(D_01144550[k], anim);
                break;
            case 0x208:
                shCharacterEnemyREDAnimeSet(D_01144550[k], anim);
                break;
            case 0x201:
                shCharacterEnemyMKNAnimeSet(D_01144550[k], anim);
                break;
            case 0x203:
                shCharacterEnemyIKEAnimeSet(D_01144550[k], anim);
                break;
            case 0x209:
                shCharacterEnemyONIAnimeSet(D_01144550[k], anim);
                break;
            case 0x205:
                shCharacterEnemyEDBAnimeSet(D_01144550[k], anim);
                break;
            case 0x206:
                shCharacterEnemyBOSAnimeSet(D_01144550[k], anim);
                break;
            default:
                shCharacterObjectAnimeSet(D_01144550[k], anim);
                break;
            }
            D_01144518++;
        }
}
