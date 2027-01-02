/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 cur, max, min, vel; } Sp; extern Sp D_003A7EA8; extern f32 D_003A7F00, D_003A7ECC, D_003A7EC4, D_002D6C90, D_002D6C94, D_002D6C98, D_003A7EDC; void lensFlareSetOn(s32); f32 LinearTrim(f32, f32, f32, f32, f32); void drawSetColorScale(f32); s32 _dpfle(f64, f64); void sh2gfw_TrueOff_JmsSPOT(void);
void Calculate_Jms_Spot(void) {
    f32 r;
    D_003A7EA8.cur += D_003A7EA8.vel;
    if (D_003A7EA8.vel > 0) {
        if (D_003A7EA8.cur >= D_003A7EA8.max) {
            D_003A7EA8.cur = D_003A7EA8.max;
            D_003A7EA8.vel = 0;
        }
    } else if (D_003A7EA8.vel < 0) {
        if (D_003A7EA8.cur <= D_003A7EA8.min) {
            D_003A7EA8.cur = D_003A7EA8.min;
            D_003A7EA8.vel = 0;
        } else if ((f32)D_003A7EA8.cur <= (f32)D_003A7EA8.max * D_003A7F00) {
            lensFlareSetOn(0);
            lensFlareSetOn(1);
        }
    }
    r = LinearTrim(1.0f, 0.0f, D_003A7EA8.max, D_003A7EA8.min, D_003A7EA8.cur);
    D_003A7ECC = r;
    D_002D6C90 = D_002D6C94 = D_002D6C98 = D_003A7EC4 * r;
    D_003A7EDC = r;
    drawSetColorScale(r);
    if (_dpfle(D_003A7ECC, 0.2) && D_003A7EA8.vel == 0) {
        sh2gfw_TrueOff_JmsSPOT();
    }
}
