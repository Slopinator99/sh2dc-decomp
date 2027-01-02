/* CFLAGS: -O2,p */
/* Water80_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_water_80.h"
#include "sh2_types.h"


s32 sceVu0CopyVector(void *, void *);
extern s8 *D_003AA050;

typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern V D_01F1CA90;
extern V D_01F1CAA0;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x11];
    /* 0x11 */ s8 Motion_Step;
    s8 p12[0x2662];
    /* 0x2674 */ s8 *x2674;
    /* 0x2678 */ s32 x2678;
} Water80Head;
s32 Water80_Initialize(HH_Object_Water_80 *arg0) {
    V a;
    V b;

    *(s32 *)&arg0->Timer = 0;
    ((Water80Head *)arg0)->Motion_Step = 0;
    a = D_01F1CA90;
    sceVu0CopyVector((s8 *)arg0 + 0x20, (WaveArea_Infomeation *)&a);
    b = D_01F1CAA0;
    sceVu0CopyVector((s8 *)arg0 + 0x30, (WaveArea_Infomeation *)&b);
    ((Water80Head *)arg0)->x2678 = 0;
    ((Water80Head *)arg0)->x2674 = (s8 *)arg0 + 0x6D0;
    D_003AA050 = (s8 *)arg0 + 0x6D0;
    return 1;
}
