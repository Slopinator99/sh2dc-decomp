/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

char * func_001281A0();
void sh_Kari_LightSetSpot(s32 n, f32 *, f32 *, f32 *, f32 *);
void LightSetPos(int n, float* pos);
void LightSetDir(int n, float* dir);
void LightSetColor(int n, float* color);
s32 memset();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x6C];
    /* 0x70 */ f32 x70;
    /* 0x74 */ f32 x74;
    /* 0x78 */ s32 x78;
    /* 0x7C */ f32 x7C;
    /* 0x80 */ f32 x80;
    /* 0x84 */ f32 x84;
    /* 0x88 */ s32 x88;
    /* 0x8C */ f32 x8C;
    /* 0x90 */ f32 x90;
    /* 0x94 */ f32 x94;
} Unk128690;
typedef struct {
    /* 0x00 */ f32 x00;
    s8 p04[0x4];
    /* 0x08 */ f32 x08;
    /* 0x0C */ f32 x0C;
} Unk128690_2;
void sh_Kari_LightSetSpot(s32 n, f32 *pos, f32 *dir, f32 *color, f32 *sv) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    Unk128690 *temp_v0;
    Unk128690_2 *temp_s1;

    temp_s1 = (Unk128690_2 *)sv;
    temp_v0 = (Unk128690 *)((signed char *)(func_001281A0(n)));
    memset(temp_v0, 0, 0xA0);
    temp_v0->x00 = 3;
    LightSetPos(n, pos);
    LightSetDir(n, dir);
    LightSetColor(n, color);
    temp_v0->x70 = temp_s1->x08;
    temp_v0->x74 = temp_s1->x0C;
    temp_v0->x78 = 0x3F800000;
    temp_v0->x7C = temp_s1->x00;
    temp_f1 = temp_s1->x08;
    temp_v0->x94 = temp_f1 / (temp_f1 - temp_s1->x0C);
    temp_f0 = temp_s1->x08;
    temp_f2 = temp_s1->x0C;
    temp_v0->x90 = (temp_f2 * temp_f0) / (temp_f2 - temp_f0);
    temp_v0->x88 = 0x3F800000;
    temp_v0->x8C = 0.8f * -temp_s1->x00;
    temp_f0_2 = 1.0f / (temp_s1->x08 - temp_s1->x0C);
    temp_v0->x80 = temp_f0_2;
    temp_v0->x84 = -temp_f0_2 * temp_s1->x0C;
}
