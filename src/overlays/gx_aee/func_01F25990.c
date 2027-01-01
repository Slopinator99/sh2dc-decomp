/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
extern volatile u32 D_11377F4;
extern s32 D_01F26990;
extern s32 D_01F269A0;
extern f32 D_01F269C0;
extern u8 D_01F26C00;
extern f32 D_01F26C08;
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_19CED0(s32);
void func_1ADB10(s32);
void func_1ADBD0(s32, s32);
int func_198B10(int sd_no, float volume, float *pos, int status);
s32 func_1995F0(u32);
f32 func_206960(void);
void func_19A530(int, float, float *);

void func_01F25990(void) {
    f32 vec[4];
    Req r;
    f32 *p;

    r.a = 0;
    switch (func_1B8E10()) {
    case 0x13:
        if ((D_11377B8 >> 27) & 1) {
            func_1B7130(&r, 0x13, 0);
            p = (f32 *)D_3FF780;
            if (!(p[8] <= -21600.0f) && p[10] < -101150.0f) {
                if (!((D_11377B8 >> 25) & 1)) {
                    func_1A4BE0(&D_01F26990, 0, &D_01F269A0, 0, D_01F269C0, 1);
                    func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
                    D_01F26C00 = 1;
                }
            } else if (D_01F26C00 != 0) {
                func_19CED0(1);
                D_01F26C00 = 0;
            }
        } else {
            func_1ADB10(0x12);
            func_1ADBD0(0x12, 0x21);
            func_1B7130(&r, 0x13, -1);
        }
        break;
    case 0x1F:
        if (!((D_11377F4 >> 8) & 1) && ((f32 *)D_3FF780)[10] < 17000.0f) {
            vec[0] = 60000.0f;
            vec[1] = 0.0f;
            vec[2] = 11350.0f;
            func_198B10(0x9C51, 1.0f, vec, 2);
            D_11377F4 |= 0x100;
        } else if (func_1995F0(0x9C51) != 0) {
            D_01F26C08 += func_206960();
            vec[0] = 60000.0f - 700.0f * D_01F26C08;
            vec[1] = 0.0f;
            vec[2] = 11350.0f;
            func_19A530(0x9C51, 1.0f, vec);
        }
        break;
    }
    func_1B71B0(&r);
}
