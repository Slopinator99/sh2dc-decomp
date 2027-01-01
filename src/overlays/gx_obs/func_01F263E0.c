/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1BDA30(void);
void func_17C730();
void func_1724F0();
void func_17BE90();
void func_17BED0();
s32 func_2C1DF0(f32);
void func_17C380();
void func_17C370(f32);
void func_17C350(f32);
void func_183AE0();
extern u8 D_01F26940;
extern u8 D_01F26941;
extern u8 D_01F26942;
extern u8 D_01F26943;
extern u8 D_01F26948;
extern u8 D_01F26949;
extern u8 D_01F2694A;
extern u8 D_01F2694B;
extern f32 D_01F26950;
extern f32 D_01F26958;
extern f32 D_01F26930;
extern f32 D_01F26938;
extern s32 D_01F26910;
extern s32 D_01F26920;

void func_01F263E0(void) {
    f32 f;

    if (func_1BDA30() == 0x5D) {
        if (D_01F26943 == 0xFF) {
            func_17C730();
        }
        func_1724F0(D_01F26948, D_01F26949, D_01F2694A, D_01F2694B);
        func_17BE90(D_01F26940, D_01F26941, D_01F26942);
        func_17BED0(D_01F26940, D_01F26941, D_01F26942, D_01F26943);
        func_17C380(func_2C1DF0(D_01F26950));
        func_17C370(D_01F26958);
        f = D_01F26930;
        *(volatile f32 *)0x002D6B38 = f;
        *(volatile f32 *)0x002D6B2C = D_01F26938;
        func_17C350(f);
        func_183AE0(&D_01F26910, &D_01F26920, 1);
    }
}
