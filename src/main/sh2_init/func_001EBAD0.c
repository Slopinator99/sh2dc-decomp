/* systemHotInit (src/sh2_init.c, beta debug symbols, fill) */
#include "jp_as_eu.h"
#include "version.h"
#include "each.h"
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
M2C_UNK func_00112600();
M2C_UNK func_00112630();
M2C_UNK func_0011F2C0();
M2C_UNK func_00127080();
M2C_UNK func_00127D00();
M2C_UNK func_00143ED0();
M2C_UNK func_00182120();
M2C_UNK func_0018ADF0();
M2C_UNK func_001988E0();
M2C_UNK func_00198950();
M2C_UNK func_00199650();
M2C_UNK func_00199CC0();
s32 func_0019B080();
M2C_UNK func_001A6980();
M2C_UNK func_001A6CE0();
M2C_UNK func_001A6DC0();
M2C_UNK func_001A6F20();
M2C_UNK func_001B0210();
M2C_UNK func_001BE010();
s32 func_001C6B10();
M2C_UNK func_001D14E0();
s32 func_001DAA30();
M2C_UNK func_001EC060();
M2C_UNK func_001F0C40();
M2C_UNK func_001F1EA0();
M2C_UNK func_00206DC0();
M2C_UNK func_00206DF0();
M2C_UNK func_00208790();
M2C_UNK func_0021EBE0();
M2C_UNK func_00221920();
M2C_UNK func_002246B0();
M2C_UNK func_002381B0();
M2C_UNK func_00242730();
M2C_UNK func_00287220();
M2C_UNK func_002890C0();
extern union { u8 b; s32 w; } D_01101B84;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_01101BA4;
extern s32 D_01101BA8;
extern s32 D_011377A0;
extern s32 D_01144FA0;
extern s32 D_0116A568;
extern s32 D_0116A56C;
extern s32 D_0116A570;
extern s32 D_011C1440;
extern s8 D_012361E0;

s32 func_001EBAD0(void) {
    s32 var_s0;
    s32 var_s1;
    u8 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0;

    temp_s2 = D_01101B84.b;
    var_s0 = 0;
    var_s1 = 2;
    if (func_001DAA30(4) != 0) {
        var_s1 = 0x64;
    }
    temp_s2_2 = temp_s2 & 0xFF;
    if (temp_s2_2 > 0) {
        func_001A6DC0();
        func_001D14E0("Hot Init: %d(%d)", temp_s2_2, D_011C1440);
    } else {
        D_011C1440 = 0;
    }
    temp_v0 = D_011C1440 - 1;
    D_011C1440 = temp_v0;
    if (temp_v0 <= 0) {
        if (temp_s2_2 == 0) {
            func_001F1EA0("`hot init:sd reset'(sh2_init.c:" EACH("194", "194", "194", "194", "194", "189", "194") ")");
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            func_001988E0();
#endif
            func_00198950();
            func_001C6B10(0, -1);
            func_00208790(0, -1);
        }
        switch (temp_s2_2) {
        case 0:
            func_001F1EA0("`hot init:graph'(sh2_init.c:" EACH("212", "212", "212", "212", "212", "196", "212") ")");
            func_002890C0(0);
            func_001A6980();
            func_001A6CE0();
            func_001F0C40();
            break;
        case 1:
            func_001F1EA0("`hot init:mc'(sh2_init.c:" EACH("221", "221", "221", "221", "221", "205", "221") ")");
            func_002246B0();
            D_0116A56C = 0;
            D_0116A568 = 0;
            D_0116A570 = 0xFFFFFF;
            func_001BE010();
            break;
        case 2:
            func_001F1EA0("`hot init:model'(sh2_init.c:" EACH("229", "229", "229", "229", "229", "213", "229") ")");
            func_00182120();
            break;
        case 3:
            func_001F1EA0("`hot init:chara data'(sh2_init.c:" EACH("237", "237", "237", "237", "237", "221", "237") ")");
            func_00221920(1);
            func_0021EBE0();
            func_00143ED0();
            func_0011F2C0();
            func_00127080();
            func_00127D00();
            func_0018ADF0();
            break;
        case 4:
            func_001F1EA0("`hot init:player work'(sh2_init.c:" EACH("248", "248", "248", "248", "248", "232", "248") ")");
            func_00112600();
            func_00112630();
            func_00206DC0();
            func_00206DF0();
            break;
        case 5:
            func_001F1EA0("`hot init:event'(sh2_init.c:" EACH("257", "257", "257", "257", "257", "241", "257") ")");
            func_001B0210();
            func_00287220(0x3F4, 0, 0, 0);
#ifndef VERSION_2001
            func_00242730();
#endif
            break;
        case 6:
            func_001F1EA0("`hot init:stage & pinfo'(sh2_init.c:" EACH("264", "264", "264", "264", "263", "247", "263") ")");
            D_011377A0 = 0;
            D_012361E0 = 0;
            func_001EC060();
            func_002381B0();
            break;
        case 7:
            func_001F1EA0("`hot init:drama'(sh2_init.c:" EACH("271", "271", "271", "271", "270", "254", "270") ")");
            D_01144FA0 = 0;
            D_01101BA4 = 0;
            break;
        case 8:
            func_001F1EA0("`hot init:sd load'(sh2_init.c:" EACH("276", "276", "276", "276", "275", "259", "275") ")");
            func_00199650();
            break;
        case 9:
        default:
            func_001F1EA0("`hot init:sd wait'(sh2_init.c:" EACH("281", "281", "281", "281", "280", "264", "280") ")");
            func_00199CC0();
            if ((func_0019B080() != 0) && (func_001C6B10(1, -1) >= 0)) {
                var_s0 = 1;
            }
            break;
        }
        D_011C1440 = var_s1;
        if (temp_s2_2 < 0xA) {
            D_01101B84.w = D_01101B84.w + 1;
            D_01101B88 = 0;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
    }
    D_01101BA8 = 0;
    func_001A6F20();
    return var_s0;
}
