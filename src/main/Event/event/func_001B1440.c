/* CFLAGS: -O2,p */
#include "types.h"
#include "stage_data.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[9]; } Jm; extern Stage_Data *stage; s32 EventListElement(void *, s32); f32 CharToFloat2(s8 *); f32 CharToFloat4(s8 *); s32 EventCheckLookPoint(f32, f32, Jm *); s32 EventCheckLookLine(f32, f32, f32, f32, Jm *);
s32 EventCheckLook(void *el, Jm *in) {
    Jm jms = *in;
    f32 p[7][2];
    s8 *pp;
    s32 type;
    s32 work;
    s32 i;
    f32 h;
    pp = (s8 *)((s32)stage->ev_pos + EventListElement(el, 8));
    h = CharToFloat2(pp + 4);
    if ((h < 45000.0f && h > 100.0f + jms.f[1]) || h < -500.0f + jms.f[1]) {
        return 0;
    }
    type = EventListElement(el, 9);
    if (type == 0) {
        f32 x = CharToFloat4(pp);
        f32 z = CharToFloat4(pp + 6);
        return EventCheckLookPoint(x, z, &jms);
    }
    p[0][0] = CharToFloat4(pp);
    p[0][1] = CharToFloat4(pp + 6);
    switch (type) {
    case 1:
    case 2:
    case 3:
    case 4:
        work = 2;
        p[1][0] = p[0][0];
        p[1][1] = p[0][1];
        switch (type) {
        case 1:
            p[1][0] += CharToFloat2(pp + 10);
            break;
        case 2:
            p[1][0] -= CharToFloat2(pp + 10);
            break;
        case 3:
            p[1][1] -= CharToFloat2(pp + 10);
            break;
        case 4:
            p[1][1] += CharToFloat2(pp + 10);
            break;
        }
        break;
    default:
        work = type - 3;
        for (i = 1; i < work; i++) {
            p[i][0] = p[0][0] + CharToFloat2(pp + i * 4 + 6);
            p[i][1] = p[0][1] + CharToFloat2(pp + i * 4 + 8);
        }
        break;
    }
    for (i = 0; i < work - 1; i++) {
        if (EventCheckLookLine(p[i][0], p[i][1], p[i + 1][0], p[i + 1][1], &jms)) {
            return 1;
        }
    }
    return 0;
}
