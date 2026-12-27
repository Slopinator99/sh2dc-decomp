/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u64 d[22]; } T; typedef struct { s8 p[0x10]; s16 kind; } S;
extern S *D_0064FD94; extern T D_002D2680, D_002D2740; extern u32 D_0045186C;
T *func_00130310(s32); s32 func_001849B0(void); s32 *func_002413B0(void); s32 func_001817E0(void); s32 func_002841A0(void); void func_00130390(s32, void *);
void func_0012A730(void) {
    T *p;
    s32 k;
    p = func_00130310(0xB);
    k = D_0064FD94->kind;
    if ((k <= 0x103 V2001(|| k == 0x10E, ) ) && func_001849B0() == 1) {
        if (*func_002413B0() == 0xC005B) {
            *p = D_002D2680;
        } else if (func_001817E0() == 0) {
            *p = D_002D2740;
        } else if (func_002841A0() == 1) {
            *p = D_002D2740;
        } else {
            *p = D_002D2680;
        }
    } else {
        *p = D_002D2680;
    }
    p->d[12] = D_0045186C;
    func_00130390(0, p);
    func_00130390(0xFFF, &p->d[14]);
}
