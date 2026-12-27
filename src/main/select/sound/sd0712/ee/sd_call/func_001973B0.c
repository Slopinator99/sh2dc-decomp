/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d; } Cq; extern s32 D_0104CD98, D_0104CD90, D_010F13C0, D_010F13C8, D_010F13D0, D_010F13D4; extern volatile s32 D_010F0FB0; extern Cq D_010F0FC0[];
void func_00197B70(void); void func_00197940(void); void func_00197800(void); void func_00197F80(s32); void func_00197F90(s32); void func_00198110(s32);
s32 func_001973B0(s32 no, s32 b, s32 c, s32 d) {
    switch (no) {
    case 0x3E8:
        if (D_0104CD98 == 0) {
            D_010F0FB0 = -1;
            func_00197B70();
            func_00197940();
            D_0104CD98 = 1;
            D_010F13D0 = 0;
            D_010F13D4 = 0;
            D_010F13C8 = 15;
            if (D_0104CD90) {
                func_00197800();
            }
        }
        break;
    case 0x3ED:
        func_00197F80(1);
        break;
    case 0x3EE:
        func_00197F80(0);
        break;
    case 0x411:
        func_00197F90(0);
        break;
    case 0x410:
        func_00197F90(1);
        break;
    case 0x401:
        func_00198110(b);
        break;
    case 0x2B22:
    case 0x406:
        return 0;
    default:
        if (no >= 0xEA60 && no < V2001(0xEADA, 0xEACD)) {
            D_010F13D0 = 2;
            D_010F13D4 = 2;
            D_010F13C0 = 0x14;
        }
        if (no >= 0x1388 && no < V2001(0x13DA, 0x13D8)) {
            D_010F13C8 = 1;
            D_010F13C0 = 0x3C;
        }
        break;
    }
    if (D_010F0FB0 < 0x40) {
        D_010F0FB0++;
        D_010F0FC0[D_010F0FB0].a = no;
        D_010F0FC0[D_010F0FB0].b = b;
        D_010F0FC0[D_010F0FB0].c = c;
        D_010F0FC0[D_010F0FB0].d = d;
        return 0;
    }
    return -1;
}
