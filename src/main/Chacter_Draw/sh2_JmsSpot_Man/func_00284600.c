/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s16 D_003A7EB8, D_003A7EBA, D_003A7EBC, D_003A7EBE; extern f32 D_003A7EC4, D_003A7ECC, D_003A7EDC, D_002D6C90, D_002D6C94, D_002D6C98; extern u32 D_002D6E40;
void sh2gfw_ForceOn_JmsSPOT(void); void sh2gfw_ForceOff_JmsSPOT(void); void drawSetColorScale(f32);
static inline u32 rnd(void) { u32 s = D_002D6E40;
    s = s * 0x19660D + 0x3C6EF35F;
    D_002D6E40 = s;
    return s; }
void Flicker_Jms_Spot(void) {
    D_003A7EBA++;
    if (D_003A7EBA >= D_003A7EBC) {
        D_003A7EBA = 0;
        if (D_003A7EBE) {
            sh2gfw_ForceOn_JmsSPOT();
        } else {
            sh2gfw_ForceOff_JmsSPOT();
        }
    } else {
        D_003A7EDC = rnd() / 4294967296.0f;
        D_003A7ECC = D_003A7EC4 - D_003A7EB8 * D_003A7EDC;
    }
    D_002D6C90 = D_002D6C94 = D_002D6C98 = D_003A7ECC;
    drawSetColorScale(D_003A7EDC);
}
