/* CFLAGS: -O2,p */
/* Water10_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_water_10.h"


typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
s32 sceVu0CopyVector();
extern s8 *D_0039B940;
extern s8 *D_0039B990;
extern V D_011F6660;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x11];
    /* 0x11 */ s8 Motion_Step;
    s8 p12[0x1CE2];
    /* 0x1CF4 */ s8 *x1CF4;
    /* 0x1CF8 */ s32 x1CF8;
} Water10Head;
s32 Water10_Initialize(s8 *arg0) {
    V sp20;
    s8 *temp_v0;

    *(s32 *)&((HH_Object_Water_10 *)arg0)->Timer = 0x42200000;
    ((Water10Head *)arg0)->Motion_Step = 0;
    sp20 = D_011F6660;
    sceVu0CopyVector(arg0 + 0x20, &sp20);
    ((Water10Head *)arg0)->x1CF8 = 0;
    temp_v0 = arg0 + 0x6C0;
    ((Water10Head *)arg0)->x1CF4 = temp_v0;
    D_0039B940 = temp_v0;
    D_0039B990 = arg0 + 0x20;
    return 1;
}
