/* CFLAGS: -O2,p */
/* RODATA: 0x003C52C0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 b0, b1, b2, p3[9]; s32 xC, x10; } El; typedef struct { s32 w[16]; } Hs;
extern volatile u8 D_01180A71; extern u8 D_01180A70, D_01180A72, D_01180A84, D_01180A85, D_01180CC0, D_01180D0C, D_01180D0D; extern s16 D_01180A74, D_01180A76, D_01180A78, D_01180A80, D_01180A82, D_01180C90, D_01180C92, D_01180CB4, D_01180CF0, D_01180CEE, D_01180CEC; extern volatile s16 D_01180C94; extern s32 D_01180A7C, D_01180C98, D_01180CB8, D_01180CBC; extern f32 D_01180C9C, D_01180CA0, D_01180CA4, D_01180CA8, D_01180CC4[], D_01180D08; extern El D_011803B0[]; extern Hs D_01180A90[]; extern u32 D_01137C60[]; extern u8 D_01137C98, D_01137C89; extern u16 D_01137C96;
void func_001DF6A0(u8); void func_001E0A60(void); s32 func_00218CF0(void); void func_0026FBD0(void);
void func_001DF180(void) {
    s32 i;
    s32 j;
    s32 c;

    D_01180A70 = 0;
    D_01180A71 = 0;
    D_01180A72 = 0;
    D_01180A74 = 0;
    D_01180A76 = 0;
    D_01180A78 = 0;
    D_01180A7C = 0;
    D_01180A80 = -0x8F;
    D_01180A82 = 0;
    D_01180A84 = 0;
    D_01180A85 = 0;
    D_01180C90 = 0;
    D_01180C92 = 0;
    D_01180C94 = 0;
    D_01180C98 = 0;
    D_01180C9C = 0.0f;
    D_01180CA0 = -150.0f;
    D_01180CA4 = 0.0f;
    D_01180CA8 = 0.0f;
    D_01180CB4 = 0;
    D_01180CB8 = 0;
    D_01180CBC = 0;
    D_01180CC0 = 0;
    D_01180CC4[1] = 0.0f;
    D_01180CC4[0] = 0.0f;
    D_01180CF0 = 0;
    D_01180CEE = 0;
    D_01180CEC = 0;
    D_01180D08 = 1.0f;
    D_01180D0C = 0;
    D_01180D0D = 0;
    for (i = 0; i < V2001(0x56, 0x4B); i++) {
        D_011803B0[i].b0 = 0;
        D_011803B0[i].b1 = 0;
        D_011803B0[i].b2 = 0;
        D_011803B0[i].xC = 0;
        D_011803B0[i].x10 = 0;
    }
    func_001DF6A0(D_01180A71);
    for (j = 0; j < 6; j++) {
        for (i = 6; i > 0; i--) {
            D_01180A90[i + 1] = D_01180A90[i];
        }
        D_01180A90[1] = D_01180A90[0];
    }
    j = 0;
    D_01180C94 = 0;
    for (i = 0; i < V2001(0x56, 0x4B); i++) {
        if ((D_01137C60[i >> 5] >> (i & 0x1F)) & 1) {
            D_011803B0[j].b0 = i;
            j++;
            D_01180C94 = D_01180C94 + 1;
        }
    }
    if (D_01180C94 <= 8) {
        D_01180C94 = 9;
    }
    D_01180C90 = D_01180C94 - 5;
    for (i = 0; i < D_01180C94; i++) {
        c = D_01137C98;
        if (c == 0) {
            break;
        }
        if ((u8)c == D_011803B0[i].b0) {
            D_01180C90 = i - 5;
            if (D_01180C90 < 0) {
                D_01180C90 += D_01180C94;
            }
            break;
        }
    }
    func_001E0A60();
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (D_01137C89 == 4) {
        D_01180CC4[0] = 0.9f;
    } else if (D_01137C89 == 11) {
        D_01180CC4[1] = 0.9f;
    }
#else
    switch (D_01137C89) {
    case 4:
        D_01180CC4[0] = 0.9f;
        break;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    case V2001(13, 11):
        D_01180CC4[1] = 0.9f;
        break;
    case 6:
        D_01180CC4[2] = 0.9f;
        break;
    case 8:
        D_01180CC4[3] = 0.9f;
        break;
    case V2001(12, 10):
        D_01180CC4[4] = 0.9f;
        break;
    case V2001(14, 12):
        D_01180CC4[5] = 0.9f;
        break;
    case V2001(15, 13):
        D_01180CC4[6] = 0.9f;
        break;
    case V2001(16, 14):
        D_01180CC4[7] = 0.9f;
        break;
#ifndef VERSION_2001
    case 10:
        D_01180CC4[8] = 0.9f;
        break;
#endif
#ifndef VERSION_2001
    case 17:
        D_01180CC4[9] = 0.9f;
        break;
#endif
    case 5:
    case 7:
    case 9:
    V2001(case 11:, )
        
        break;
#endif
    }
#endif
    D_01137C96 <<= 8;
    D_01137C96 |= (u16)func_00218CF0();
    func_0026FBD0();
}
