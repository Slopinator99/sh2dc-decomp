/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { __int128 v; } Q16;
typedef struct { s32 a; s32 pad[7]; } Req;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377E8;
extern volatile u32 D_11377F4;
extern s8 D_01F27340[];
extern Q16 D_01F27940;
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_135880();
void func_1ADB10(s32);
void func_1ADBD0(s32, s32);
void func_1BDA80(void);
int func_198B10(int sd_no, float volume, float *pos, int status);

void func_01F26990(void) {
    Req r;
    Q16 q;
    s32 v;
    u32 f;
    f32 *p;
    Q16 *src;
    Q16 *pq;

    v = func_1B8E10();
    r.a = 0;
    if (v == 0xA2) {
        func_1ADB10(0x5B);
        if ((D_11377E8 >> 27) & 1) {
            func_1B7130(&r, 0x5C, -1);
            func_1B7130(&r, 0x5D, 1);
            func_1ADBD0(0x5B, 1);
        } else {
            func_1B7130(&r, 0x5C, 0);
            func_1B7130(&r, 0x5D, 0);
            func_1ADBD0(0x5B, 0);
        }
        func_1BDA80();
    } else if (v == 0xA3) {
        func_1ADB10(0x57);
        if ((D_11377E8 >> 25) & 1) {
            func_1B7130(&r, 0x5A, 1);
            func_1ADBD0(0x57, 0x21);
        } else {
            func_135880(D_01F27340);
            func_1B7130(&r, 0x5A, 0);
            func_1ADBD0(0x57, 0x20);
        }
        f = D_11377F4;
        if (!((f >> 6) & 1) && !((p = (f32 *)D_3FF780)[10] <= 20750.0f) && p[8] < 16800.0f && !(p[13] <= -0.785398185f) &&
            p[13] < 0.785398185f && !(p[43] <= 0.4f)) {
            D_11377F4 = f | 0x40;
            src = &D_01F27940;
            pq = &q;
            *pq = *src;
            func_198B10(0x9CF8, 0.3f, (float *)pq, 2);
        }
    }
    func_1B71B0(&r);
}
