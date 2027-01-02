/* CFLAGS: -O2,p */
/* titleSetScenarioColors: a name of ours, the original name is not known */
#include "types.h"
#include "Event/title_types.h"

typedef int u128 __attribute__((mode(TI)));
extern TitleColorSet D_00366B00[];
extern TitleColorPair D_00366860[];
extern s32 D_0117FD18[];
extern s32 D_0117FD08;
void titleSetScenarioColors(void) {
    s32 i, j, k;
    for (i = 1; i < 10; i++) {
        k = D_0117FD18[i];
        if (k != -1) {
            k = i == 2 ? 20 : 19;
            if (i != D_0117FD08) {
                for (j = 0; j < 4; j++) {
                    D_00366860[k].b[j] = D_00366B00[k].a[j];
                }
            } else {
                for (j = 0; j < 4; j++) {
                    D_00366860[k].b[j] = D_00366B00[k].b[j];
                }
            }
        }
    }
}
