/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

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
    pic.ap = D_011444C0;
    pic.tex = -1;
    pic.clut = -1;
    pic.status |= 1;
    pic.a = 0x80;
    pic.alpha_a = 0;
    pic.alpha_b = 1;
    pic.alpha_c = 0;
    pic.alpha_d = 1;
    pic.alpha_fix = 0x80;
    pic.status = pic.status | 0x20;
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
    pic.status |= 2;
    pic.pos[2][0] = vuFtoi4(q[2][0] - 14.5f);
    pic.pos[2][1] = vuFtoi4(q[2][1] - 4.75f);
    pic.pos[3][0] = vuFtoi4(q[3][0] - 14.5f);
    pic.pos[3][1] = vuFtoi4(q[3][1] - 4.75f);
    pic.status |= 0x80;
    pic.us0 = 0;
    pic.vt0 = 0;
    pic.us1 = 0x7F0;
    pic.vt1 = 0x7F0;
    pic.status = pic.status | 4;
    pic.otp = 3;
    PictureDraw(&pic);
}
