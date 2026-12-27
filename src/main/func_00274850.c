/* CFLAGS: -O1,p */
#include "version.h"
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
void func_00121000(float mat[4], unsigned short kind, unsigned short id, unsigned int parts_name);
void func_001A61B0(float* pos);
int func_001ADB10();
int func_001ADBD0();
int func_001ADCF0();
int func_001ADDC0();
int func_001ADF10();
void func_001AE060();
int func_001AEFD0(float x, float lo, float hi);
float func_00276440(void);
extern int D_003FF780;

void func_00274850(s32 arg0) {
    f32 sp30[4];
    struct { f32 f40; u8 p44[52]; f32 f78; u8 p7c[4]; } sp40_s;
    f32 temp_f20;

    temp_f20 = func_00276440();
    switch (arg0) {
    case 9:
        break;
    case 0xA:
        func_001ADCF0(0x50E, 0);
        func_001ADF10(0x50E, 0);
        return;
    case 0xD:
        func_001ADCF0(0x103, 0);
        func_001ADF10(0x103, 0);
        return;
    case 0xE:
        func_001ADCF0(0x103, 0);
        if (temp_f20 <= 1699.0f) {
            func_001ADF10(0x103, 0);
        } else {
            func_001ADDC0(0x103, 0, 0xF);
            func_001ADDC0(0x103, 0, 8);
            func_001ADDC0(0x103, 0, 1);
            func_001ADDC0(0x103, 0, 3);
            func_001ADDC0(0x103, 0, 0x1A);
            func_001ADDC0(0x103, 0, 0x19);
            func_001ADDC0(0x103, 0, 0xE);
            func_001ADDC0(0x103, 0, 0xD);
            func_001ADDC0(0x103, 0, 5);
            func_001ADDC0(0x103, 0, 4);
        }
        func_001ADCF0(0x208, 0);
        if (temp_f20 < 190.0f) {
            func_001ADDC0(0x208, 0, 0x24);
            func_001ADDC0(0x208, 0, 0x1D);
            return;
        }
        if (!(temp_f20 < 360.0f) && (temp_f20 <= 1699.0f)) {
            func_001ADCF0(0x208, 0);
            func_001ADF10(0x208, 0);
            return;
        }
        break;
    case 0x19:
        func_001ADCF0(0x104, 0);
        func_001ADDC0(0x104, 0, 0x11);
        func_001ADDC0(0x104, 0, 0xD);
        func_001ADCF0(0x108, 0);
        func_001ADDC0(0x108, 0, 0xF);
        func_001ADDC0(0x108, 0, 0xE);
        func_001ADDC0(0x108, 0, 4);
        func_001ADDC0(0x108, 0, 3);
        func_001ADDC0(0x108, 0, 0);
        func_001ADDC0(0x108, 0, 6);
        return;
    case 0x1A:
        if (!(temp_f20 <= 1591.0f) && (temp_f20 < 1929.0f)) {
            func_001ADCF0(0x108, 0);
            func_001ADF10(0x108, 0);
            return;
        }
        break;
    case 0x22:
        func_001ADCF0(0x103, 0);
        func_001ADDC0(0x103, 0, 0xF);
        func_001ADDC0(0x103, 0, 8);
        return;
    case 0x27:
        func_001ADCF0(0x103, 0);
        func_001ADDC0(0x103, 0, 0x1A);
        return;
    case 0x2F:
        if (!(temp_f20 < 498.0f) && (temp_f20 <= 570.0f)) {
            func_001AE060(0x103, 0);
            return;
        }
        if (!(temp_f20 <= 758.0f)) {
            func_001ADCF0(0x106, 0);
            func_001ADDC0(0x106, 0, 0x10);
            func_001ADDC0(0x106, 0, 6);
            func_001ADDC0(0x106, 0, 0x27);
            func_001ADDC0(0x106, 0, 3);
            func_001ADDC0(0x106, 0, 0xA);
            func_001ADDC0(0x106, 0, 0x1B);
            func_001ADDC0(0x106, 0, 5);
            func_001ADDC0(0x106, 0, 0xF);
            func_001ADDC0(0x106, 0, 0x1E);
            return;
        }
        break;
    case 0x32:
        if (!(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -222800.0f)) {
            func_001ADB10(0x96);
            func_001ADBD0(0x96, 8);
            return;
        }
        break;
    case 0x43:
        break;
    case 0x44:
        func_001A61B0(sp30);
        if (!(temp_f20 < 135.0f) && (temp_f20 <= 192.0f)) {
            func_001ADCF0(0x204, 0);
            func_001ADDC0(0x204, 0, 0);
            func_001ADDC0(0x204, 0, 3);
            func_001ADDC0(0x204, 0, 4);
            func_001ADDC0(0x204, 0, 5);
            func_001ADDC0(0x204, 0, 7);
            func_001ADDC0(0x204, 0, 8);
            func_001ADDC0(0x204, 0, 9);
            func_001ADDC0(0x204, 0, 0x11);
            func_001ADDC0(0x204, 0, 0x12);
            func_001ADDC0(0x204, 0, 0x13);
            func_001ADDC0(0x204, 0, 0x16);
            func_001ADDC0(0x204, 0, 0x1A);
            func_001ADDC0(0x204, 0, 0x1B);
            return;
        }
        if (!(temp_f20 < 518.0f) && (temp_f20 <= 608.0f)) {
            func_001ADCF0(0x204, 0);
            func_001ADDC0(0x204, 0, 0);
            func_001ADDC0(0x204, 0, 3);
            func_001ADDC0(0x204, 0, 5);
            func_001ADDC0(0x204, 0, 7);
            func_001ADDC0(0x204, 0, 8);
            func_001ADDC0(0x204, 0, 9);
            func_001ADDC0(0x204, 0, 0x11);
            func_001ADDC0(0x204, 0, 0x12);
            func_001ADDC0(0x204, 0, 0x13);
            func_001ADDC0(0x204, 0, 0x16);
            func_001ADDC0(0x204, 0, 0x1A);
            func_001ADDC0(0x204, 0, 0x1B);
            func_001ADCF0(0x107, 0);
            func_001ADDC0(0x107, 0, 0x1F);
            func_001ADDC0(0x107, 0, 6);
            func_001ADDC0(0x107, 0, 2);
            func_001ADDC0(0x107, 0, 0);
            return;
        }
        break;
    case 0x4E:
        func_00121000(&sp40_s.f40, 0x104, 0, 0);
        if (!(sp40_s.f78 <= 59000.0f)) {
            if (!(temp_f20 <= 320.0f) && (temp_f20 <= 962.0f)) {
                func_001ADCF0(0x104, 0);
                func_001ADF10(0x104, 0);
                return;
            }
        } else if (!(temp_f20 < 782.0f) && (temp_f20 < 1420.0f)) {
            func_001ADCF0(0x104, 0);
            func_001ADDC0(0x104, 0, 0);
            func_001ADDC0(0x104, 0, 1);
            func_001ADDC0(0x104, 0, 0xB);
            func_001ADDC0(0x104, 0, 0xC);
            func_001ADDC0(0x104, 0, 0xF);
            func_001ADDC0(0x104, 0, 0x10);
            func_001ADDC0(0x104, 0, 3);
            func_001ADDC0(0x104, 0, 7);
            func_001ADDC0(0x104, 0, 0x12);
            func_001ADDC0(0x104, 0, 0x16);
            func_001ADDC0(0x104, 0, 0x1F);
            func_001ADDC0(0x104, 0, 0x25);
            return;
        }
        break;
    case 0x52:
        if (!(temp_f20 <= 1750.0f)) {
            func_001ADCF0(0x103, 0);
            if (temp_f20 < 2249.0f) {
                func_001ADF10(0x103, 0);
                return;
            }
            if (temp_f20 < 3220.0f) {
                func_001ADDC0(0x103, 0, 0x1A);
                func_001ADDC0(0x103, 0, 0x19);
                func_001ADDC0(0x103, 0, 0xE);
                func_001ADDC0(0x103, 0, 0xD);
                func_001ADDC0(0x103, 0, 5);
                func_001ADDC0(0x103, 0, 4);
                func_001ADDC0(0x103, 0, 1);
                func_001ADDC0(0x103, 0, 0x1B);
                func_001ADDC0(0x103, 0, 0x21);
                func_001ADCF0(0x104, 0);
                func_001ADDC0(0x104, 0, 0);
                func_001ADDC0(0x104, 0, 1);
                func_001ADDC0(0x104, 0, 0xB);
                func_001ADDC0(0x104, 0, 0xC);
                func_001ADDC0(0x104, 0, 0xF);
                func_001ADDC0(0x104, 0, 0x10);
                func_001ADDC0(0x104, 0, 3);
                func_001ADDC0(0x104, 0, 7);
                func_001ADDC0(0x104, 0, 0x12);
                func_001ADDC0(0x104, 0, 0x16);
                func_001ADDC0(0x104, 0, 0x1F);
                func_001ADDC0(0x104, 0, 0x25);
                return;
            }
        }
        break;
#ifndef VERSION_2001
    case 0x63:
        func_001ADCF0(0x106, 0);
        func_001ADDC0(0x106, 0, 9);
        return;
    case 0x66:
        if (func_001AEFD0(temp_f20, 4041.0f, 4226.0f) != 0) {
            func_001ADCF0(0x106, 0);
            func_001ADDC0(0x106, 0, 1);
            func_001ADDC0(0x106, 0, 4);
            return;
        }
        break;
    case 0x68:
        if (!(temp_f20 <= 559.0f) && (temp_f20 < 730.0f)) {
            func_001ADCF0(0x106, 0);
            func_001ADDC0(0x106, 0, 9);
            func_001ADDC0(0x106, 0, 6);
            return;
        }
        if (!(temp_f20 <= 1090.0f) && (temp_f20 < 1350.0f)) {
            func_001ADCF0(0x106, 0);
            func_001ADDC0(0x106, 0, 9);
            func_001ADDC0(0x106, 0, 6);
            return;
        }
        if (!(temp_f20 < 2249.0f) && (temp_f20 <= 2733.0f)) {
            func_001ADCF0(0x106, 0);
            func_001ADDC0(0x106, 0, 9);
            func_001ADDC0(0x106, 0, 6);
            return;
        }
        if (!(temp_f20 < 4190.0f) && (temp_f20 <= 4591.0f)) {
            func_001ADCF0(0x106, 0);
            func_001ADDC0(0x106, 0, 9);
            func_001ADDC0(0x106, 0, 6);
            func_001ADDC0(0x106, 0, 0x1E);
        }
        break;
#endif
    }
}
