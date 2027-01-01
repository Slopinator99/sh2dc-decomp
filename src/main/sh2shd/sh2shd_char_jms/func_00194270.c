/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
void shCharacterGetPartsMatrixForShadow(f32 (*)[4], u16, u16, s32);
void sh2shd_get_height_for_alpha(f32 *high, f32 *low, u16 kind, u16 id) {
    f32 mat[4][4];

    switch (kind) {
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 8);
        *high = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x1E);
        *low = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x1D);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x105:
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 9);
        *high = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x16);
        *low = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x14);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x106:
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 9);
        *high = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x1E);
        *low = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x1B);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x107:
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 9);
        *high = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x22);
        *low = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x24);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x200:
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0xB);
        *high = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x14);
        *low = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0x15);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x201:
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 9);
        *high = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0xB);
        if (*high > mat[3][1]) {
            *high = mat[3][1];
        }
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0xD);
        *low = mat[3][1];
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0xE);
        if (*low < mat[3][1]) {
            *low = mat[3][1];
        }
        break;
    case 0x801:
    case 0x802:
    case 0x803:
    case 0x804:
    case 0x805:
    case 0x806:
    case 0x807:
    case 0x808:
        shCharacterGetPartsMatrixForShadow(mat, kind, id, 0);
        *high = mat[3][1];
        *low = mat[3][1];
        break;
    }
}
