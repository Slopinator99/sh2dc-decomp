/* shCharacterAnimeIsEnd_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

/* What the code shows of this data; names of the fields are ours. */
s32 shCharacterAnimeIsEnd_(s8 *arg0, s32 arg1) {
    _AnimeInfo *temp_a1;
    s8 *var_a0;

    var_a0 = arg0;
    switch (arg1) {
    case 0:
    case 2:
        var_a0 += 0x280;
        break;
    case 1:
        var_a0 += 0x1F0;
        break;
    }
    temp_a1 = (_AnimeInfo *)((s8 *)((shAnime3d *)var_a0)->anim_b);
    if (temp_a1->loop != 0) {
        return 0;
    }
    if (((shAnime3d *)var_a0)->total_speed.x < 0) {
        return ((shAnime3d *)var_a0)->total_count == 0;
    }
    return ((shAnime3d *)var_a0)->total_count == ((temp_a1->end - temp_a1->start) << 0xC);
}
