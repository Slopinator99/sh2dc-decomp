#include "version.h"
/* StgOverlayGetStageData (src/Event/stg_overlay.c, beta debug symbols, fill) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
extern M2C_UNK D_0037E4C0;
extern M2C_UNK D_1F257E0;
extern M2C_UNK D_1F258B0;
extern M2C_UNK D_1F25990;
extern M2C_UNK D_1F25AA0;
extern M2C_UNK D_1F25AF0;
extern M2C_UNK D_1F25B20;
extern M2C_UNK D_1F25C50;
extern M2C_UNK D_1F25CC0;
extern M2C_UNK D_1F25D40;
extern M2C_UNK D_1F25DD0;
extern M2C_UNK D_1F25EF0;
extern M2C_UNK D_1F262F0;
extern M2C_UNK D_1F26310;
extern M2C_UNK D_1F263B0;
extern M2C_UNK D_1F263C0;
extern M2C_UNK D_1F264F0;
extern M2C_UNK D_1F26500;
extern M2C_UNK D_1F265B0;
extern M2C_UNK D_1F26610;
extern M2C_UNK D_1F26740;
extern M2C_UNK D_1F26770;
extern M2C_UNK D_1F267B0;
extern M2C_UNK D_1F268B0;
extern M2C_UNK D_1F26970;
extern M2C_UNK D_1F26980;
extern M2C_UNK D_1F26A30;
extern M2C_UNK D_1F26F10;
extern M2C_UNK D_1F27000;
extern M2C_UNK D_1F27010;
extern M2C_UNK D_1F27120;
extern M2C_UNK D_1F271E0;
extern M2C_UNK D_1F27330;
extern M2C_UNK D_1F274B0;
extern M2C_UNK D_1F27500;
extern M2C_UNK D_1F27620;
extern M2C_UNK D_1F276A0;
extern M2C_UNK D_1F27770;
extern M2C_UNK D_1F27830;
extern M2C_UNK D_1F27A60;
extern M2C_UNK D_1F27AC0;
extern M2C_UNK D_1F27B30;
extern M2C_UNK D_1F27C80;
extern M2C_UNK D_1F27D20;
extern M2C_UNK D_1F27E50;
extern M2C_UNK D_1F28540;
extern M2C_UNK D_1F29160;
extern M2C_UNK D_1F294E0;
extern M2C_UNK D_1F29600;
extern M2C_UNK D_1F29630;
extern M2C_UNK D_1F29890;
extern M2C_UNK D_1F2A2D0;
extern M2C_UNK D_1F2ADA0;
extern M2C_UNK D_1F2C300;
extern M2C_UNK D_1F2DE20;

/* every stage is an overlay of its own, so its data moved on its own between the releases */
#define STAGE(now, eu, us) V2001S(now, eu, us)
#ifdef VERSION_2001
extern M2C_UNK D_PAL_00373EF0, D_PAL_00375EB0, D_PAL_01F0BF60, D_PAL_01F0C030, D_PAL_01F0C090, D_PAL_01F0C220,
    D_PAL_01F0C270, D_PAL_01F0C440, D_PAL_01F0C4C0, D_PAL_01F0C670, D_PAL_01F0CA70, D_PAL_01F0CA90,
    D_PAL_01F0CAD0, D_PAL_01F0CB30, D_PAL_01F0CB40, D_PAL_01F0CC60, D_PAL_01F0CC70, D_PAL_01F0CC80,
    D_PAL_01F0CD90, D_PAL_01F0CEC0, D_PAL_01F0CEF0, D_PAL_01F0CF30, D_PAL_01F0D030, D_PAL_01F0D070,
    D_PAL_01F0D100, D_PAL_01F0D160, D_PAL_01F0D190, D_PAL_01F0D1B0, D_PAL_01F0D690, D_PAL_01F0D8A0,
    D_PAL_01F0DAB0, D_PAL_01F0DDA0, D_PAL_01F0DE20, D_PAL_01F0DEF0, D_PAL_01F0DFB0, D_PAL_01F0E1E0,
    D_PAL_01F0E230, D_PAL_01F0E240, D_PAL_01F0E2D0, D_PAL_01F0E3A0, D_PAL_01F0E400, D_PAL_01F0E5D0,
    D_PAL_01F0EC40, D_PAL_01F0F8E0, D_PAL_01F0FCE0, D_PAL_01F0FDA0, D_PAL_01F0FDB0, D_PAL_01F10A50,
    D_PAL_01F11520, D_PAL_01F12A80, D_PAL_01F12C60, D_PAL_01F12D30, D_PAL_01F12D90, D_PAL_01F12F20,
    D_PAL_01F12F70, D_PAL_01F13140, D_PAL_01F131C0, D_PAL_01F13370, D_PAL_01F13720, D_PAL_01F13770,
    D_PAL_01F13790, D_PAL_01F137D0, D_PAL_01F13830, D_PAL_01F13840, D_PAL_01F13960, D_PAL_01F13970,
    D_PAL_01F13980, D_PAL_01F13A90, D_PAL_01F13BC0, D_PAL_01F13BF0, D_PAL_01F13C30, D_PAL_01F13D30,
    D_PAL_01F13D70, D_PAL_01F13E00, D_PAL_01F13E60, D_PAL_01F13E90, D_PAL_01F13EB0, D_PAL_01F14390,
    D_PAL_01F145A0, D_PAL_01F147B0, D_PAL_01F149A0, D_PAL_01F14AF0, D_PAL_01F14B20, D_PAL_01F14CB0,
    D_PAL_01F14EE0, D_PAL_01F14F40, D_PAL_01F14F50, D_PAL_01F14FB0, D_PAL_01F150A0, D_PAL_01F15100,
    D_PAL_01F15150, D_PAL_01F15940, D_PAL_01F165E0, D_PAL_01F169E0, D_PAL_01F16A80, D_PAL_01F16AB0,
    D_PAL_01F17750, D_PAL_01F18220, D_PAL_01F19780, D_PAL_01F1A520;
#endif
M2C_UNK *StgOverlayGetStageData(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    default:
#endif
    case 0x1:
        return &STAGE(D_0037E4C0, D_PAL_00375EB0, D_PAL_00373EF0);
    case 0x2:
        return &STAGE(D_1F265B0, D_PAL_01F13960, D_PAL_01F0CC60);
    case 0x3:
        return &STAGE(D_1F26740, D_PAL_01F13BC0, D_PAL_01F0CEC0);
    case 0x4:
        return &STAGE(D_1F27C80, D_PAL_01F15100, D_PAL_01F0E400);
    case 0x5:
        return &STAGE(D_1F2C300, D_PAL_01F19780, D_PAL_01F12A80);
    case 0x6:
        return &STAGE(D_1F26500, D_PAL_01F13980, D_PAL_01F0CC80);
    case 0x7:
        return &STAGE(D_1F2ADA0, D_PAL_01F18220, D_PAL_01F11520);
    case 0x8:
        return &STAGE(D_1F25EF0, D_PAL_01F13370, D_PAL_01F0C670);
    case 0x9:
        return &STAGE(D_1F267B0, D_PAL_01F13C30, D_PAL_01F0CF30);
    case 0xA:
        return &STAGE(D_1F27D20, D_PAL_01F150A0, D_PAL_01F0E3A0);
    case 0xB:
        return &STAGE(D_1F27830, D_PAL_01F14CB0, D_PAL_01F0DFB0);
    case 0xC:
        return &STAGE(D_1F26970, D_PAL_01F13D70, D_PAL_01F0D070);
    case 0xD:
        return &STAGE(D_1F262F0, D_PAL_01F13770, D_PAL_01F0CA70);
    case 0xE:
        return &STAGE(D_1F2DE20, D_PAL_01F1A520, D_PAL_01F13720);
    case 0xF:
        return &STAGE(D_1F262F0, D_PAL_01F13770, D_PAL_01F0CA70);
    case 0x10:
        return &STAGE(D_1F26310, D_PAL_01F13790, D_PAL_01F0CA90);
    case 0x11:
        return &STAGE(D_1F258B0, D_PAL_01F12D30, D_PAL_01F0C030);
    case 0x12:
        return &STAGE(D_1F26F10, D_PAL_01F14390, D_PAL_01F0D690);
    case 0x13:
        return &STAGE(D_1F26980, D_PAL_01F13E00, D_PAL_01F0D100);
    case 0x14:
        return &STAGE(D_1F294E0, D_PAL_01F169E0, D_PAL_01F0FCE0);
    case 0x15:
        return &STAGE(D_1F27330, D_PAL_01F147B0, D_PAL_01F0DAB0);
    case 0x16:
        return &STAGE(D_1F27500, D_PAL_01F13E60, D_PAL_01F0D160);
    case 0x17:
        return &STAGE(D_1F263C0, D_PAL_01F13840, D_PAL_01F0CB40);
    case 0x18:
        return &STAGE(D_1F263B0, D_PAL_01F13830, D_PAL_01F0CB30);
    case 0x19:
        return &STAGE(D_1F27AC0, D_PAL_01F14F40, D_PAL_01F0E240);
    case 0x1A:
        return &STAGE(D_1F27B30, D_PAL_01F14FB0, D_PAL_01F0E230);
    case 0x1B:
        return &STAGE(D_1F25D40, D_PAL_01F131C0, D_PAL_01F0C4C0);
    case 0x1C:
        return &STAGE(D_1F25AA0, D_PAL_01F12F20, D_PAL_01F0C220);
    case 0x1D:
        return &STAGE(D_1F25CC0, D_PAL_01F13140, D_PAL_01F0C440);
    case 0x1E:
        return &STAGE(D_1F28540, D_PAL_01F15940, D_PAL_01F0EC40);
    case 0x1F:
        return &STAGE(D_1F27B30, D_PAL_01F14F50, D_PAL_01F0E2D0);
    case 0x20:
        return &STAGE(D_1F27120, D_PAL_01F145A0, D_PAL_01F0D8A0);
    case 0x21:
        return &STAGE(D_1F26770, D_PAL_01F13BF0, D_PAL_01F0CEF0);
    case 0x22:
        return &STAGE(D_1F29600, D_PAL_01F16A80, D_PAL_01F0FDA0);
    case 0x23:
        return &STAGE(D_1F27A60, D_PAL_01F14EE0, D_PAL_01F0E1E0);
    case 0x24:
        return &STAGE(D_1F29160, D_PAL_01F165E0, D_PAL_01F0F8E0);
    case 0x25:
        return &STAGE(D_1F26610, D_PAL_01F13A90, D_PAL_01F0CD90);
    case 0x26:
        return &STAGE(D_1F271E0, D_PAL_01F137D0, D_PAL_01F0CAD0);
    case 0x27:
        return &STAGE(D_1F268B0, D_PAL_01F13D30, D_PAL_01F0D030);
    case 0x28:
        return &STAGE(D_1F2A2D0, D_PAL_01F17750, D_PAL_01F10A50);
    case 0x29:
        return &STAGE(D_1F29630, D_PAL_01F16AB0, D_PAL_01F0FDB0);
    case 0x2A:
        return &STAGE(D_1F274B0, D_PAL_01F13E90, D_PAL_01F0D190);
    case 0x2B:
        return &STAGE(D_1F26A30, D_PAL_01F13EB0, D_PAL_01F0D1B0);
    case 0x2C:
        return &STAGE(D_1F27C80, D_PAL_01F15100, D_PAL_01F0E400);
    case 0x2D:
        return &STAGE(D_1F264F0, D_PAL_01F13970, D_PAL_01F0CC70);
    case 0x2E:
        return &STAGE(D_1F25990, D_PAL_01F12D90, D_PAL_01F0C090);
    case 0x2F:
        return &STAGE(D_1F25AF0, D_PAL_01F12F70, D_PAL_01F0C270);
    case 0x30:
        return &STAGE(D_1F27770, D_PAL_01F14AF0, D_PAL_01F0DEF0);
    case 0x31:
        return &STAGE(D_1F27620, D_PAL_01F149A0, D_PAL_01F0DDA0);
    case 0x32:
        return &STAGE(D_1F27E50, D_PAL_01F15150, D_PAL_01F0E5D0);
    case 0x33:
        return &STAGE(D_1F276A0, D_PAL_01F14B20, D_PAL_01F0DE20);
    case 0x34:
        return &STAGE(D_1F257E0, D_PAL_01F12C60, D_PAL_01F0BF60);
#ifndef VERSION_2001
    case 0x35:
        return &D_1F25C50;
    case 0x36:
        return &D_1F27010;
    case 0x37:
        return &D_1F29890;
    case 0x38:
        return &D_1F27000;
    case 0x39:
        return &D_1F25B20;
    case 0x3A:
        return &D_1F25DD0;
#endif
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    default:
        return NULL;
#endif
    }
}
