/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern u8 D_003FF7F9;
extern f32 D_003FFC8C;
extern f32 D_003FFD10;
extern u32 D_003FF810;
extern u8 D_003FFCB8;
extern s32 D_003FF804;
extern s32 D_003FF80C;
u16 func_00120B10(s8 *, s32);
void func_001075C0(void *, s32);
void func_001075E0(void *, s32);
void func_00115A60(s8 *dp) {
    u16 f;
    f32 x;

    f = func_00120B10(dp, 2);
    if (D_003FF7F9 != 0x15) {
        D_003FF7F9 = 0x15;
        M2C_FIELD(dp, f32 *, 0xB4) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xB8) = -3.1415927f;
#ifdef VERSION_2001
        func_001075E0(&D_003FF804, 0x400000);
        func_001075E0(&D_003FF804, 0x800000);
#endif
        return;
    }
#ifdef VERSION_2001
    if (f < 8) {
        M2C_FIELD(dp, f32 *, 0xAC) = 1.75f;
    } else {
        func_00201B40(dp);
    }
#else
    if (f < 10) {
        x = D_003FFC8C * D_003FFD10;
        M2C_FIELD(dp, f32 *, 0xAC) = x;
        M2C_FIELD(dp, f32 *, 0xB0) = x;
    } else {
        M2C_FIELD(dp, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xB0) = 0.0f;
    }
#endif
    if (D_003FF810 & 1) {
        D_003FFCB8 = 0;
        func_001075C0(&D_003FF804, 1);
        V2001(func_001075E0(&D_003FF804, 0x200000), func_001075C0(&D_003FF804, 0x100000));
        func_001075E0(&D_003FF80C, 1);
    }
}
