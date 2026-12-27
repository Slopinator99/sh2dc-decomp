/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x003C9E20 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern s8 D_01F1CB10[], D_002D4AA0[], D_011D1E80[], D_003AA538[], D_003AA548[], D_003AA558[], D_003AA5D0[], D_003AA5C0[], D_003AA510[], D_003AA5A0[], D_003AA580[], D_003AA5E0[], D_003AA568[]; extern s32 D_01F1CB00, D_01F1CAF8; extern u8 D_01F1CAF0, D_01236266;
void func_00181600(void); void func_001A6E40(void); void func_0028FBF0(s8 *, s32, s32, s32, s32); void func_00195990(s8 *); void func_001C1890(u8, u8, u8, u8); void func_001C4430(void); s32 func_001C3FE0(s8 *, u16); void func_001C0280(s32, s32, s32, s32, s32); void func_001C4450(void); s32 func_001773F0(s8 *); void func_001BEE60(s32, s32, s32); void func_001DA6E0(void); void func_001BE010(void); void func_001959E0(s8 *); void func_00181650(void);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
/* plain text for every message, two languages */
extern s8 D_PAL_0039D268[], D_PAL_0039D278[], D_PAL_0039D290[], D_PAL_0039D2B0[], D_PAL_0039D2D0[], D_PAL_0039D2F0[], D_PAL_0039D300[], D_PAL_0039D310[];
s32 func_0028FC30(void) {
    s32 on;
    s8 *buf;
    s32 a;
    s32 pic;
    s8 *str;
    s32 t;

    on = 1;
    buf = D_01F1CB10;
    D_01F1CB00++;
    switch (D_01F1CAF0) {
    default:
        break;
    case 0:
        D_01F1CB00 = 0;
        on = 0;
        D_01F1CAF8 = 0;
    }
    if (on) {
        a = 0;
        pic = 0;
        str = 0;
        func_00181600();
        func_001A6E40();
        switch (D_01F1CAF0) {
        case 2:
            a = (D_01F1CB00 * 2) & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            switch (D_01236266) {
            default:
            case 1:
                str = D_003AA538;
                break;
            case 0:
                str = D_PAL_0039D268;
                break;
            }
            break;
        case 3:
            pic = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            if (t & 0x100) {
                str = D_PAL_0039D300;
            } else {
                str = D_PAL_0039D2F0;
            }
            break;
        case 5:
            D_01F1CAF8 = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            if (t & 0x100) {
                str = D_003AA510;
            } else {
                str = D_PAL_0039D2D0;
            }
            break;
        case 6:
            D_01F1CAF8 = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            if (t & 0x100) {
                str = D_003AA510;
            } else {
                str = D_PAL_0039D2B0;
            }
            break;
        case 7:
            D_01F1CAF8 = 1;
            a = (D_01F1CB00 * 2) & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            str = D_PAL_0039D310;
            break;
        case 8:
            D_01F1CAF8 = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            if (t & 0x100) {
                str = D_003AA510;
            } else {
                str = D_PAL_0039D278;
            }
            break;
        case 9:
            D_01F1CAF8 = 1;
            a = (D_01F1CB00 * 2) & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            str = D_PAL_0039D290;
            break;
        case 0:
        case 1:
        case 4:
            break;
        }
        if (D_01F1CAF8) {
            pic = 1;
        }
        if (str) {
            if (pic) {
                func_0028FBF0(buf, 0x100, 0x20, 0x10, 0x8FFFFFF);
            }
            func_00195990(D_002D4AA0);
                func_001C1890(a, a, a, 0x80);
                func_001BEE60(func_001773F0(str), 0x100, 0x100);
            func_001DA6E0();
            func_001BE010();
            func_001959E0(D_002D4AA0);
        }
    } else {
        func_00181650();
    }
    D_01F1CAF0 = 0;
    return on;
}
#else
s32 func_0028FC30(void) {
    s32 on;
    s8 *buf;
    s32 a;
    s32 pic;
    s8 *str;
    s32 id;
    s32 t;
    s32 y;

    on = 1;
    buf = D_01F1CB10;
    D_01F1CB00++;
    switch (D_01F1CAF0) {
    default:
        break;
    case 0:
        D_01F1CB00 = 0;
        on = 0;
        D_01F1CAF8 = 0;
    }
    if (on) {
        a = 0;
        pic = 0;
        str = 0;
        id = -1;
        func_00181600();
        func_001A6E40();
        switch (D_01F1CAF0) {
        case 2:
            a = (D_01F1CB00 * 2) & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            switch (D_01236266) {
            default:
            case 1:
                str = D_003AA538;
                break;
            case 0:
            case 2:
            case 3:
                str = D_003AA548;
                break;
            case 4:
            case 5:
                str = D_003AA558;
                break;
            }
            break;
        case 3:
            pic = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            if (t & 0x100) {
                str = D_003AA5D0;
            } else {
                str = D_003AA5C0;
            }
            break;
        case 5:
            D_01F1CAF8 = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            id = 0x13;
            if (t & 0x100) {
                str = D_003AA510;
            } else {
                str = D_003AA5A0;
            }
            break;
        case 6:
            D_01F1CAF8 = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            id = 0x14;
            if (t & 0x100) {
                str = D_003AA510;
            } else {
                str = D_003AA580;
            }
            break;
        case 7:
            D_01F1CAF8 = 1;
            a = (D_01F1CB00 * 2) & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            id = 0x15;
            str = D_003AA5E0;
            break;
        case 8:
            D_01F1CAF8 = 1;
            t = D_01F1CB00 * 2;
            a = t & 0xFF;
            if (a > 0x80) {
                a = 0xFF - a;
            }
            id = 0x16;
            if (t & 0x100) {
                str = D_003AA510;
            } else {
                str = D_003AA568;
            }
            break;
        case 9:
            D_01F1CAF8 = 1;
            a = (D_01F1CB00 * 2) & 0x1FF;
            id = 0x12;
            break;
        case 0:
        case 1:
        case 4:
            break;
        }
        if (D_01F1CAF8) {
            pic = 1;
        }
        if (str || id >= 0) {
            if (pic) {
                func_0028FBF0(buf, 0x100, 0x1C, 0x10, 0x8FFFFFF);
            }
            func_00195990(D_002D4AA0);
            if (id >= 0) {
                if (D_01F1CAF0 == 9) {
                    y = 0x180 - a / 2;
                    if (a >= 0x80) {
                        if (a > 0x180) {
                            a = 0x200 - a;
                        } else {
                            a = 0x80;
                        }
                    }
                } else {
                    y = 0x100;
                }
                func_001C1890(a, a, a, 0x80);
                func_001C4430();
                func_001C0280(func_001C3FE0(D_011D1E80, id), y, 0x100, 1, 0);
                func_001C4450();
            } else {
                func_001C1890(a, a, a, 0x80);
                func_001BEE60(func_001773F0(str), 0x100, 0x100);
            }
            func_001DA6E0();
            func_001BE010();
            func_001959E0(D_002D4AA0);
        }
    } else {
        func_00181650();
    }
    D_01F1CAF0 = 0;
    return on;
}
#endif
