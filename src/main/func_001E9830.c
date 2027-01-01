/* CFLAGS: -O2,p */
#pragma global_optimizer off
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780;
s32 func_001B7D10();
void func_001E9830(void) {
    f32 b;
    s32 low;
    f32 a;
    a = D_003FF780->battle.hp;
    b = D_003FF780->battle.hp_max;
    low = a <= b / 4.0f;
    if (low) {
        if (func_001B7D10(2) != 0) {
            func_001B7D10(1);
        } else {
            func_001B7D10(1);
            func_001B7D10(1);
            func_001B7D10(1);
        }
    } else if (a <= b / 2.0f) {
        if (func_001B7D10(2) == 0) {
            func_001B7D10(1);
            func_001B7D10(1);
        }
    }
}
