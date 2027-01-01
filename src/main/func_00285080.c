/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_003A7F80[], D_003A7F8C, D_003A7ECC; extern s16 D_003A7EAE, D_003A7EB2;
s32 func_0017BC70(void); void func_002BDE38(f32 *, f32 *); f32 LinearTrim(f32, f32, f32, f32, f32); void fogSetColor(u32, u32, u32, u32); s32 sh2gfw_Check_JmsSpotOnOff(void); u32 func_002C1CF0(f32);
void func_00285080(void) {
    f32 col[4];
    if (func_0017BC70()) {
        func_002BDE38(col, D_003A7F80);
        if (D_003A7EAE) {
            col[3] = LinearTrim(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            fogSetColor(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        } else if (sh2gfw_Check_JmsSpotOnOff()) {
            fogSetColor(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        } else if (D_003A7EB2) {
            col[3] = LinearTrim(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            fogSetColor(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        } else {
            col[3] = LinearTrim(D_003A7F8C, 0.0f, 1.0f, 0.0f, D_003A7ECC);
            fogSetColor(func_002C1CF0(col[0]), func_002C1CF0(col[1]), func_002C1CF0(col[2]), func_002C1CF0(col[3]));
        }
    }
}
