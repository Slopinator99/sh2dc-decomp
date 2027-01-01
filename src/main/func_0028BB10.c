/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780; extern u32 D_011377EC;
s32 func_001B8E10(void);
s32 func_0028BB10(void) {
    s32 r = 0;
    switch (func_001B8E10()) {
    case 0xBB:
        if (D_003FF780->pos.x > 60000.0f) {
            r = (D_011377EC >> 25) & 1;
        } else {
            r = !((D_011377EC >> 27) & 1);
        }
        break;
    }
    return r;
}
