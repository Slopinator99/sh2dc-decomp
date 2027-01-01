/* CFLAGS: -O1,p */
#include "types.h"

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
typedef struct { __int128 v; } Q16;
extern volatile s32 D_1137800;
extern s32 D_01F27500;
extern s32 D_01F27234;
extern s32 D_01F27230;
extern Q16 D_01F27260;
extern Q16 D_01F27270;
void func_1D9AD0();
void func_11FEC0();
void func_120E60(void);
s32 func_1BACC0(s32 *);
void func_1D16A0(s32, s32, s32);
void func_120EC0(void);
void func_19CED0(s32);
void func_120FB0(f32, s32, Q16 *);
s32 func_11ED60(s32, s32);

s32 func_01F25500(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 *src;
    Q16 *pq;
    Q16 *pq2;
    s32 o;
    Q16 *src2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x4000;
        D_01F27234 = D_01F27500;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_120E60();
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27230) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x103, 0);
        func_1D9AD0(1);
        func_120EC0();
        func_11FEC0(PL, 0);
        ((s32 *)PL)[1] |= 0x20000;
        func_19CED0(1);
        src = &D_01F27260;
        pq = &q1;
        *pq = *src;
        func_120FB0(-1.57079637f, PL, pq);
        o = func_11ED60(0x10B, 0);
        src2 = &D_01F27270;
        pq2 = &q2;
        *pq2 = *src2;
        func_120FB0(-1.57079637f, o, pq2);
        return 1;
    }
    return 0;
}
