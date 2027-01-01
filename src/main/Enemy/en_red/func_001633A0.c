/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00144AD0();
s32 func_001451B0();
s32 func_00145410();
s32 func_00145640();
s32 func_00145690();
void func_001456D0(void *, int);
s32 func_00145F50();
s32 func_00145F70();
s32 func_00146BD0();
void func_00147230(void *, f32);
s32 func_00164550();
s32 func_00164650();
s32 func_00164D50();
s32 func_00165120();
f32 func_00165210();

void func_001633A0(s8 *arg0) {
    s32 temp_v0;
    s32 c;
    s8 temp_v1;
    s32 temp_v1_2;

    if (func_001451B0() != 0) {
        func_00164550(arg0);
    }
    temp_v1 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_v1) {
    case 0:
        if (func_00145640(arg0) != 0) {
            func_00164D50(arg0, 5);
        } else {
            temp_v0 = func_00164650(arg0);
            if (temp_v0 == (c = 3)) {
                func_00164D50(arg0, 4);
            } else if (temp_v0 == 4) {
                func_00164D50(arg0, 5);
            } else {
                func_00164D50(arg0, c);
            }
        }
        func_00145F50(arg0);
        func_00145690(arg0);
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0xC0) + 1;
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
        break;
    case 1:
        if (func_00144AD0() >= 3) {
            func_00146BD0(arg0, 0);
        }
        if (M2C_FIELD(arg0, s8 *, 9) != 4) {
            func_00147230(arg0, func_00165210());
        } else if (func_00144AD0() >= 3) {
            func_00147230(arg0, 0.017453292f);
        }
        func_001456D0(arg0, M2C_FIELD(arg0, s8 *, 9) + V2001(0x2F, 0x29));
        if (M2C_FIELD(arg0, s32 *, 0x14) == -1) {
            func_00145F70(arg0);
            if ((M2C_FIELD(arg0, s8 *, 4) == 2) && (func_00145410(arg0) != 0)) {
                M2C_FIELD(arg0, s8 *, 2) = 7;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else if (func_00164650(arg0) >= 2) {
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else {
                temp_v1_2 = M2C_FIELD(arg0, s8 *, 4);
                if (temp_v1_2 == 2) {
                    M2C_FIELD(arg0, s8 *, 2) = 1;
                    M2C_FIELD(arg0, s8 *, 3) = 0;
                } else if (temp_v1_2 == 1) {
                    if ((M2C_FIELD(arg0, s8 *, 9) == 4) && (func_00164650(arg0) < 2)) {
                        M2C_FIELD(arg0, s8 *, 4) = 0;
                        M2C_FIELD(arg0, s8 *, 2) = 0;
                        M2C_FIELD(arg0, s8 *, 3) = 0;
                    } else {
                        M2C_FIELD(arg0, s8 *, 2) = 2;
                        M2C_FIELD(arg0, s8 *, 3) = 0;
                    }
                } else {
                    M2C_FIELD(arg0, s8 *, 2) = 0;
                    M2C_FIELD(arg0, s8 *, 3) = 0;
                    asm { nop }
                }
            }
        }
        break;
    }
    func_00165120(arg0);
}
