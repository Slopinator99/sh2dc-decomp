/* CFLAGS: -O2,p */
/* bgBlocksAround: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[5]; s32 a, b; } R;
extern SubCharacter *D_003FF780; extern s32 D_003A82B0[][2]; extern R D_012361A0;
void bgBlockIdAt(s32 *, f32, f32);
R *bgBlocksAround(f32 d) {
    s32 id[4][2];
    s32 n;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        bgBlockIdAt(id[i], D_003FF780->pos.x + d * D_003A82B0[i][0], D_003FF780->pos.z + d * D_003A82B0[i][1]);
    }
    for (j = 0; j < 2; j++) {
        n = 0;
        for (i = 1; i < 4; i++) {
            if (id[0][j] == id[i][0]) {
                n++;
            } else if (id[0][j] == id[i][1]) {
                n++;
            }
        }
        if (n != 3) {
            id[0][j] = 0;
        }
    }
    D_012361A0.a = id[0][0];
    D_012361A0.b = id[0][1];
    return &D_012361A0;
}
