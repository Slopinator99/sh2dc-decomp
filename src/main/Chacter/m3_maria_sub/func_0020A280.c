/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_011C1900; extern f32 D_011C1D80;
f32 func_001751B0(f32);

void func_0020A280(f32 target) {
    f32 mov;
    f32 d;
    d = func_001751B0(D_011C1900->rot.y - target);
    mov = 15.0f * D_011C1D80 * (d / (3.1415927f - 0.05));
    if (d >= 0.0f) {
        if (d - mov <= 0.0f) {
            D_011C1900->rot.y = target;
        } else {
            D_011C1900->rot.y -= mov;
        }
    } else {
        if (d - mov >= 0.0f) {
            D_011C1900->rot.y = target;
        } else {
            D_011C1900->rot.y -= mov;
        }
    }
    D_011C1900->rot.y = func_001751B0(D_011C1900->rot.y);
}
