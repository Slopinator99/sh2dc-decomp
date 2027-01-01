/* CFLAGS: -O2,p */
#include "types.h"

extern f32 D_010F6C24, D_010F6C28, D_010F6C2C, D_010F6C30;
extern f32 D_002D6B3C, D_002D6B2C, D_002D6B38, D_002D4940;
extern s32 D_002D6ADC;
extern s8 D_002D6AD0[], D_002D6B00[], D_002D6B40[];
s32 func_001BAAB0(s32);
void func_0019C250(void);
void func_001A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_001A61B0(void *);
void func_001A61D0(void *);
void func_002BDEB0(void *);
void func_001A5EE0(void *, void *);
s32 func_0017B600(void);
void func_0017A690(void) {
    if (func_001BAAB0(0)) {
        D_010F6C24 = 2.0f;
        D_010F6C28 = D_002D6B3C;
        D_010F6C2C = D_002D6B2C;
        D_010F6C30 = D_002D6B38;
    } else {
        D_010F6C24 = 2.0f;
        D_010F6C28 = D_002D6B3C;
        D_010F6C2C = D_002D6B2C;
        D_010F6C30 = D_002D6B38;
    }
    func_0019C250();
    func_001A5020(0, 0, 0, 0, 0, 0, 0, 0);
    func_001A61B0(D_002D6AD0);
    D_002D6ADC = 0;
    func_001A61D0(D_002D6B00);
    func_002BDEB0(D_002D6B40);
    func_001A5EE0(D_002D6B00, D_002D6B40);
    if (func_0017B600()) {
        D_002D6B2C = D_002D4940;
    } else {
        D_002D6B2C = 100.0f;
    }
}
