/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p4[3]; s32 unk10, p14; f32 unk18; } S; 
void func_002878F0(); void func_002879D0(void *, void *, f32, f32 *); void func_00287A50(); void func_00287C30();
u32 HH_Class_Blood_04(void *b, ImpactQueue_Element *e) {
    u32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->unk10) {
    case 0:
        func_002878F0(s, e);
        s->unk10++;
        break;
    case 1: {
        f32 pos[4];
        func_002879D0(s, e, s->unk18, pos);
        func_00287A50(s, e);
        if (pos[1] + e->Option.Vector[0][1] > 0.0f) {
            s->unk10 = 2;
            s->unk10 = 3;
        }
        func_00287C30(s, e, pos);
        s->unk18 += 1.0f / 60.0f;
        break;
    }
    case 2: {
        f32 pos[4];
        func_002879D0(s, e, s->unk18, pos);
        pos[1] = -e->Option.Vector[0][1];
        func_00287C30(s, e, pos);
        break;
    }
    case 3:
    default:
        s->unk0 = 0;
        r = 0;
        break;
    }
    return r;
}
