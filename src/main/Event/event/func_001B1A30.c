/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "stage_data.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x[9]; } Jms; extern Stage_Data *stage; s32 EventListElement(void *, s32); f32 CharToFloat2(s8 *); f32 CharToFloat4(s8 *); f32 shOuterXZ(f32, f32, f32, f32, f32, f32);
s32 EventCheckIn(void *el, Jms jms) {
    f32 p[4][2];
    s8 *pp;
    s32 type;
    s32 i;
    f32 w;
    f32 h;

    pp = (s8 *)((s32)stage->ev_pos + EventListElement(el, 8));
    h = CharToFloat2(pp + 4);
    if (h < 45000.0f && (h > 100.0f + jms.x[1] || h < -500.0f + jms.x[1])) {
        return 0;
    }
    type = EventListElement(el, 9);
    p[0][0] = CharToFloat4(pp);
    p[0][1] = CharToFloat4(pp + 6);
    if (type == 11) {
        w = CharToFloat2(pp + 10);
        h = CharToFloat2(pp + 12);
        if (jms.x[0] < p[0][0] || !(jms.x[0] V2001(<, <=) p[0][0] + w) || jms.x[2] < p[0][1] || !(jms.x[2] V2001(<, <=) p[0][1] + h)) {
            return 0;
        }
        return 1;
    }
    if (type == 12) {
        type = 3;
    } else {
        type = 4;
    }
    for (i = 1; i < type; i++) {
        p[i][0] = p[0][0] + CharToFloat2(pp + i * 4 + 6);
        p[i][1] = p[0][1] + CharToFloat2(pp + i * 4 + 8);
        if (shOuterXZ(jms.x[0], jms.x[2], p[i - 1][0], p[i - 1][1], p[i][0], p[i][1]) < 0.0f) {
            return 0;
        }
    }
    return !(shOuterXZ(jms.x[0], jms.x[2], p[i - 1][0], p[i - 1][1], p[0][0], p[0][1]) < 0.0f);
}
