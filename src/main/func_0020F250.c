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

M2C_UNK *StgOverlayGetStageData(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
    case 0x1:
        return &D_0037E4C0;
    case 0x2:
        return &D_1F265B0;
    case 0x3:
        return &D_1F26740;
    case 0x4:
        return &D_1F27C80;
    case 0x5:
        return &D_1F2C300;
    case 0x6:
        return &D_1F26500;
    case 0x7:
        return &D_1F2ADA0;
    case 0x8:
        return &D_1F25EF0;
    case 0x9:
        return &D_1F267B0;
    case 0xA:
        return &D_1F27D20;
    case 0xB:
        return &D_1F27830;
    case 0xC:
        return &D_1F26970;
    case 0xD:
        return &D_1F262F0;
    case 0xE:
        return &D_1F2DE20;
    case 0xF:
        return &D_1F262F0;
    case 0x10:
        return &D_1F26310;
    case 0x11:
        return &D_1F258B0;
    case 0x12:
        return &D_1F26F10;
    case 0x13:
        return &D_1F26980;
    case 0x14:
        return &D_1F294E0;
    case 0x15:
        return &D_1F27330;
    case 0x16:
        return &D_1F27500;
    case 0x17:
        return &D_1F263C0;
    case 0x18:
        return &D_1F263B0;
    case 0x19:
        return &D_1F27AC0;
    case 0x1A:
        return &D_1F27B30;
    case 0x1B:
        return &D_1F25D40;
    case 0x1C:
        return &D_1F25AA0;
    case 0x1D:
        return &D_1F25CC0;
    case 0x1E:
        return &D_1F28540;
    case 0x1F:
        return &D_1F27B30;
    case 0x20:
        return &D_1F27120;
    case 0x21:
        return &D_1F26770;
    case 0x22:
        return &D_1F29600;
    case 0x23:
        return &D_1F27A60;
    case 0x24:
        return &D_1F29160;
    case 0x25:
        return &D_1F26610;
    case 0x26:
        return &D_1F271E0;
    case 0x27:
        return &D_1F268B0;
    case 0x28:
        return &D_1F2A2D0;
    case 0x29:
        return &D_1F29630;
    case 0x2A:
        return &D_1F274B0;
    case 0x2B:
        return &D_1F26A30;
    case 0x2C:
        return &D_1F27C80;
    case 0x2D:
        return &D_1F264F0;
    case 0x2E:
        return &D_1F25990;
    case 0x2F:
        return &D_1F25AF0;
    case 0x30:
        return &D_1F27770;
    case 0x31:
        return &D_1F27620;
    case 0x32:
        return &D_1F27E50;
    case 0x33:
        return &D_1F276A0;
    case 0x34:
        return &D_1F257E0;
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
    default:
        return NULL;
    }
}
