/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001451B0();
void func_00145540(s8 *, f32, f32, f32, f32);
void func_00157EF0(s8 *, s32);
void func_00145690(s8 *);
void func_00145F50(s8 *);
void func_00145F70(s8 *);
void func_001456D0(s8 *, s32);
void func_00157B00();
void func_00158040(s8 *);

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SET(m) { B(2) = m; B(3) = 0; }
void func_00156FD0(s8 *dp) {
    f32 a, b, c, d;

    if (func_001451B0() != 0) {
        SET(9);
        d = 600.0f;
        a = 150.0f;
        b = 500.0f;
        c = b;
        func_00145540(dp, a, b, c, d);
        return;
    }
    switch (B(3)) {
    case 0:
        func_00157EF0(dp, 7);
        func_00145690(dp);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        b = 600.0f;
        c = 400.0f;
        d = b;
        a = 150.0f;
#else
        c = 400.0f;
        d = 600.0f;
        a = 150.0f;
        b = V2001S(625.0f, 625.0f, 600.0f);
#endif
        func_00145540(dp, a, b, c, d);
        func_00145F50(dp);
        B(3) += 1;
    case 1:
        func_001456D0(dp, V2001(0x3E, 0x38));
        if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
            SET(2);
            a = 150.0f;
            c = 400.0f;
            d = 600.0f;
            b = V2001S(710.0f, 725.0f, 775.0f);
            func_00145540(dp, a, b, c, d);
            func_00145F70(dp);
            B(0xDF) = 0;
        }
        break;
    }
    func_00157B00(dp);
    func_00158040(dp);
}
