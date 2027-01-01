/* CFLAGS: -O2,p */
#include "types.h"

extern f32 D_1144FB0[];
extern f32 D_2D6B38[];
void func_17C350(float);
void func_17C360(float);
int func_1BDA30(void);
extern f32 D_01F27440[];
extern f32 D_01F27444[];

void func_01F26DE0(void) {
    if (func_1BDA30() == 0x4D) {
        if (D_1144FB0[0] < 1350.0f) {
            D_2D6B38[0] = 20000.0f;
            func_17C350(20000.0f);
        } else {
            D_2D6B38[0] = 35000.0f;
            func_17C350(30000.0f);
        }
    } else if (func_1BDA30() != 0x4C) {
        if (func_1BDA30() == 0) {
            D_2D6B38[0] = 7500.0f;
            func_17C350(5500.0f);
        } else if (func_1BDA30() == 0x61) {
            D_2D6B38[0] = D_01F27444[0];
            func_17C350(D_01F27444[0]);
            func_17C360(D_01F27440[0]);
        }
    }
}
