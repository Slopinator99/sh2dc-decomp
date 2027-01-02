/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 m[4][4]; f32 pos[4]; f32 length_fl32_0, length_fl32_1, length_fl32_2, length_fl32_3; s8 p60[0xC]; s16 obj_id; s16 p6E; } Ob;
typedef struct { s8 p[4]; u16 kind; u16 id; u8 n; s8 p9[0x7B]; Ob *ob; } Man;
extern f32 D_0104CD88, D_0104CD80;
void sh2shd_get_height_for_alpha(f32 *, f32 *, u16, u16); void shCharacterGetPartsMatrixForShadow(Ob *, u16, s32, s32); void sceVu0InversMatrix(f32 (*)[4], Ob *); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); s32 DramaDemoNumber(void);
void sh2shd_renew_char_man_for_drop(Man *man, f32 *spot, f32 alpha) {
    f32 tmp;
    f32 low;
    f32 high;
    f32 wl[4][4];
    s32 i;
    u16 id;

    id = man->id;
    sh2shd_get_height_for_alpha(&low, &high, man->kind, id);
    if (low > high) {
        tmp = low;
        low = high;
        high = tmp;
    }
    low = high - 700.0f;
    if (man->kind >= 0x100 && man->kind <= 0x103) {
        D_0104CD88 = low;
        D_0104CD80 = high;
    }
    if (man->kind >= 0x800 && man->kind <= V2001(0x80A, 0x808)) {
        low = D_0104CD88;
        high = D_0104CD80;
    }
    for (i = 0; i < man->n; i++) {
        shCharacterGetPartsMatrixForShadow(&man->ob[i], man->kind, man->id, man->ob[i].obj_id);
        sceVu0InversMatrix(wl, &man->ob[i]);
        sceVu0ApplyMatrix(man->ob[i].pos, wl, spot);
        man->ob[i].length_fl32_0 = low;
        man->ob[i].length_fl32_1 = high;
        man->ob[i].length_fl32_3 = alpha;
        if (DramaDemoNumber() == 3) {
            man->ob[i].length_fl32_0 = high;
        }
    }
}
