/* CFLAGS: -O2,p */
/* playerWeaponEffects: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_003FF780; extern u8 D_003FF7F0, D_003FFCAC, D_003FFAA9; u16 *shCharacterAnimeGetInfo_(s32, s32); s16 shCharacterAnimeFrameGet_(s32, s32); void cartridgeSetTask(s32);
void playerWeaponEffects(void) {
    V2001(u16 *an;, s16 k;)
    s16 fr;
    V2001(s16 k;, u16 *an;)
    s32 n;
    an = shCharacterAnimeGetInfo_(D_003FF780, 1);
    k = -1;
    fr = shCharacterAnimeFrameGet_(D_003FF780, 1);
    switch (D_003FF7F0) {
    case 0x1C:
        switch (D_003FFCAC) {
#ifndef VERSION_2001
        case 9:
            switch (*an) {
            case 0x5276:
                k = 6;
                break;
            case 0x5275:
                k = 1;
                break;
            }
            break;
#endif
        case 1:
            switch (*an) {
            case 0xD0:
                k = 0x10;
                break;
            case 0xCF:
                k = 1;
                break;
            }
            break;
        case 2:
            if (*an != 0x104) {
                k = 0x16;
            }
            break;
        case 3:
            if (*an == 0x130) {
                k = 5;
            }
            break;
        }
        break;
    }
    if (k >= 0) {
        if (fr >= k) {
            if (!D_003FFAA9) {
#ifdef VERSION_2001
                if (D_003FFCAC == 3) {
                    n = 4;
                } else {
                    n = 1;
                }
#else
                switch (D_003FFCAC) {
                case 3:
                    n = 4;
                    break;
                case 9:
                    n = 10;
                    break;
                default:
                    n = 1;
                    break;
                }
#endif
                for (; n > 0; n--) {
                    cartridgeSetTask(D_003FFCAC);
                }
            }
            D_003FFAA9 = 1;
        } else {
            D_003FFAA9 = 0;
        }
    }
}
