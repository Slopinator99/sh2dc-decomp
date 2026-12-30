/* CFLAGS: -O2,p --tu-context */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef unsigned long long u64; typedef float f32;
f32 shSinF(f32);
f32 shCosF(f32);
void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(int, int, int, int);
extern s32 D_011444C0;

extern unsigned int D_011377B0[];

/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void MemoPictureLayerDrawSafeLock(void) {
    Picture pic;
    f32 q[4][2];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    s32 var_a2;
    s32 var_a3;

    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&pic, 0x44);
    pic.tex = D_011444C0;
    pic.x4 = -1;
    pic.x8 = -1;
    pic.flags |= 1;
    pic.a = 0x80;
    pic.x30 = 0;
    pic.x31 = 1;
    pic.x32 = 0;
    pic.x33 = 1;
    pic.x34 = 0x80;
    pic.flags = pic.flags | 0x20;
    var_a2 = 0;
    for (var_a3 = 0; var_a3 < 5; var_a3++) {
        if ((D_011377B0[(var_a3 + 0x67) >> 5] >> ((var_a3 + 0x67) & 0x1F)) & 1) {
            var_a2 += 1 << var_a3;
        }
    }
    temp_f0 = 3.1415927410125732 * (2.0 * (var_a2 + 1)) / 20.0;
    temp_f20 = shSinF(-temp_f0);
    temp_f0_2 = shCosF(-temp_f0);
    q[0][0] = 0.8f * ((-80.0f * temp_f0_2) - (-64.0f * temp_f20));
    q[0][1] = (-80.0f * temp_f20) + (-64.0f * temp_f0_2);
    q[1][0] = 0.8f * ((80.0f * temp_f0_2) - (-64.0f * temp_f20));
    q[1][1] = (80.0f * temp_f20) + (-64.0f * temp_f0_2);
    q[2][0] = 0.8f * ((-80.0f * temp_f0_2) - (64.0f * temp_f20));
    q[2][1] = (-80.0f * temp_f20) + (64.0f * temp_f0_2);
    q[3][0] = 0.8f * ((80.0f * temp_f0_2) - (64.0f * temp_f20));
    q[3][1] = (80.0f * temp_f20) + (64.0f * temp_f0_2);
    pic.pos[0][0] = vuFtoi4(q[0][0] - 14.5f);
    pic.pos[0][1] = vuFtoi4(q[0][1] - 4.75f);
    pic.pos[1][0] = vuFtoi4(q[1][0] - 14.5f);
    pic.pos[1][1] = vuFtoi4(q[1][1] - 4.75f);
    pic.flags |= 2;
    pic.pos[2][0] = vuFtoi4(q[2][0] - 14.5f);
    pic.pos[2][1] = vuFtoi4(q[2][1] - 4.75f);
    pic.pos[3][0] = vuFtoi4(q[3][0] - 14.5f);
    pic.pos[3][1] = vuFtoi4(q[3][1] - 4.75f);
    pic.flags |= 0x80;
    pic.u0 = 0;
    pic.v0 = 0;
    pic.u1 = 0x7F0;
    pic.v1 = 0x7F0;
    pic.flags = pic.flags | 4;
    pic.x40 = 3;
    PictureDraw(&pic);
}
