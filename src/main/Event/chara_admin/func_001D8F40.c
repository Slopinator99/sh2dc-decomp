/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s32 D_0041DF84;
extern s8 D_0040659C;
s32 func_0011EE00(void);
void func_001D9030(void);
s32 func_001D1570(s32, s32, s32, s32, s32);
SubCharacter *func_0011ED60(u16, s32);
SubCharacter *func_001D8F40(s32 a, s32 b, s32 c, s32 d, s32 e) {
    SubCharacter *r;
    if (D_0041DF84 - func_0011EE00() <= 0 || D_0040659C == 0x20) {
        func_001D9030();
        return func_001D8F40(a, b, c, d, e);
    }
    func_001D1570(a, b, c, d, e);
    r = func_0011ED60(a, b);
    if (r != 0) {
        r->status |= 0x10;
    }
    return r;
}
