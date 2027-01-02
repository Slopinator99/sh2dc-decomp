/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"
#include "sh2_types.h"

char * LightPointer();
void sh_Kari_LightSetSpot(s32 n, f32 *, f32 *, f32 *, f32 *);
void LightSetPos(int n, float* pos);
void LightSetDir(int n, float* dir);
void LightSetColor(int n, float* color);
s32 memset();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ f32 s_end;
    s8 p04[0x4];
    /* 0x08 */ f32 f_start;
    /* 0x0C */ f32 f_end;
} SpotParam;
void sh_Kari_LightSetSpot(s32 n, f32 *pos, f32 *dir, f32 *color, f32 *sv) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    Light *temp_v0;
    SpotParam *temp_s1;

    temp_s1 = (SpotParam *)sv;
    temp_v0 = (Light *)((signed char *)(LightPointer(n)));
    memset(temp_v0, 0, 0xA0);
    temp_v0->kind = 3;
    LightSetPos(n, pos);
    LightSetDir(n, dir);
    LightSetColor(n, color);
    temp_v0->f_start = temp_s1->f_start;
    temp_v0->f_end = temp_s1->f_end;
    (*(s32 *)&temp_v0->s_start) = 0x3F800000;
    temp_v0->s_end = temp_s1->s_end;
    temp_f1 = temp_s1->f_start;
    temp_v0->f_rb = temp_f1 / (temp_f1 - temp_s1->f_end);
    temp_f0 = temp_s1->f_start;
    temp_f2 = temp_s1->f_end;
    temp_v0->f_ra = (temp_f2 * temp_f0) / (temp_f2 - temp_f0);
    (*(s32 *)&temp_v0->s_a) = 0x3F800000;
    temp_v0->s_b = 0.8f * -temp_s1->s_end;
    temp_f0_2 = 1.0f / (temp_s1->f_start - temp_s1->f_end);
    temp_v0->f_a = temp_f0_2;
    temp_v0->f_b = -temp_f0_2 * temp_s1->f_end;
}
