/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
#define NULL ((void *)0)
int * shCharacterGetSubCharacter(int, int);
unsigned char func_00279C70(void);
f32 func_002BDB88(float *, void *, float *);
f32 func_002BDE38(f32 *, f32 *);
extern u8 D_003FFCAC;

typedef struct { float v[V2001(11, 9)][4]; } V11 __attribute__((aligned(16)));
extern V11 D_002D24C0;

typedef struct { s8 p0[0xA0]; s8 **xA0; } S1;
void shGetJamesWeaponPos(s8 *arg0, s8 *arg1, s32 arg2) {
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    float sp80[16] __attribute__((aligned(16)));
    float spC0[16] __attribute__((aligned(16)));
    V11 sp100 = D_002D24C0;
    S1 *temp_v0;
    s8 **temp_s0;

    temp_v0 = (void *)(shCharacterGetSubCharacter(((func_00279C70() & 0xFF) + 0x800) & 0xFFFF, -1));
    if (temp_v0 != NULL) {
        mtxCopy(sp80, (s8 *)temp_v0 + 0x60);
        temp_s0 = temp_v0->xA0;
        switch (arg2) {
        case 0:
            mtxCopy(spC0, (s8 *)temp_s0 + 0x10);
            vuCopy(sp50, (s8 *)((s8 *)temp_s0 + 0x40));
            break;
        case 1:
            mtxCopy(spC0, *temp_s0 + 0x10);
            vuCopy(sp50, (s8 *)(*temp_s0 + 0x40));
            break;
        }
        spC0[14] = 0.0f;
        spC0[13] = 0.0f;
        spC0[12] = 0.0f;
        spC0[15] = 1.0f;
        func_002BDB88(sp50, sp80, sp50);
        vuCopy(arg0, sp50);
        switch (arg2) {
        case 0:
            mtxCopy(spC0, *temp_s0 + 0x10);
            vuCopy(sp60, (s8 *)(*temp_s0 + 0x40));
            spC0[14] = 0.0f;
            spC0[13] = 0.0f;
            spC0[12] = 0.0f;
            spC0[15] = 1.0f;
            break;
        case 1:
            func_002BDE38(sp60, sp100.v[D_003FFCAC]);
            func_002BDB88(sp60, spC0, sp60);
            sp60[0] += *(f32 *)((s8 *)(*temp_s0) + 0x40);
            sp60[1] += *(f32 *)((s8 *)(*temp_s0) + 0x44);
            sp60[2] += *(f32 *)((s8 *)(*temp_s0) + 0x48);
            sp60[3] = *(f32 *)((s8 *)(*temp_s0) + 0x4C);
            break;
        }
        func_002BDB88(sp60, sp80, sp60);
        vuSub(sp70, sp60, sp50);
        vuNormalize(arg1, sp70);
    }
}
