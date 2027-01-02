/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 Header_Enable; s32 p4[3]; s32 Step, p14; f32 Timer; } S; 
void Blood04_Initialize(); void Blood04_CalcLocation(void *, void *, f32, f32 *); void Blood04_Object_Motion_00(); void Blood04_Draw();
u32 HH_Class_Blood_04(void *b, ImpactQueue_Element *e) {
    u32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->Step) {
    case 0:
        Blood04_Initialize(s, e);
        s->Step++;
        break;
    case 1: {
        f32 pos[4];
        Blood04_CalcLocation(s, e, s->Timer, pos);
        Blood04_Object_Motion_00(s, e);
        if (pos[1] + e->Option.Vector[0][1] > 0.0f) {
            s->Step = 2;
            s->Step = 3;
        }
        Blood04_Draw(s, e, pos);
        s->Timer += 1.0f / 60.0f;
        break;
    }
    case 2: {
        f32 pos[4];
        Blood04_CalcLocation(s, e, s->Timer, pos);
        pos[1] = -e->Option.Vector[0][1];
        Blood04_Draw(s, e, pos);
        break;
    }
    case 3:
    default:
        s->Header_Enable = 0;
        r = 0;
        break;
    }
    return r;
}
