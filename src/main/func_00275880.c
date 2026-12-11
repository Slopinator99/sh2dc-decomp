/* CFLAGS: -O2,p */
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
M2C_UNK func_001A61B0();
M2C_UNK func_001ADB10();
M2C_UNK func_001ADBD0();
M2C_UNK func_001ADCF0();
M2C_UNK func_001ADF10();
M2C_UNK func_001ADFE0();
extern s8 *D_003FF780;

void func_00275880(s32 arg0, s32 arg1) {
    struct { f32 f10; f32 f14; f32 f18; } sp10_s;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;

    switch (arg0) {
    case 9:
        switch (arg1) {
        case 1:
            temp_f1 = M2C_FIELD(D_003FF780, f32 *, 0x20);
            if (!(temp_f1 <= -20300.0f) && (temp_f1 < -19620.0f)) {
                temp_f1_2 = M2C_FIELD(D_003FF780, f32 *, 0x28);
                if (!(temp_f1_2 <= -18820.0f) && (temp_f1_2 < -18200.0f)) {
                    func_001ADB10(1, D_003FF780);
                    func_001ADBD0(1, 8);
                    func_001ADBD0(1, 0x2B);
                    return;
                }
            }
            break;
        case 42:
            break;
        }
        break;
    case 10:
        switch (arg1) {
        case 0x2D:
            func_001ADCF0(0x104, 0);
            func_001ADF10(0x104, 0);
            return;
        case 0x96:
            if (!(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -222800.0f)) {
                func_001ADB10(0x96);
                func_001ADBD0(0x96, 8);
                return;
            }
            break;
        case 0xBE:
            func_001A61B0(&sp10_s.f10);
            if (sp10_s.f10 < -22000.0f) {
                func_001ADB10(0xBE);
                func_001ADBD0(0xBE, 0xF);
                if (!(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -182000.0f)) {
                    func_001ADBD0(0xBE, 0x10);
                    return;
                }
            } else if (!(sp10_s.f10 <= -17900.0f)) {
                func_001ADB10(0xBE);
                func_001ADBD0(0xBE, 0xE);
                if (!(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -182000.0f)) {
                    func_001ADBD0(0xBE, 0xD);
                    return;
                }
            }
            break;
        case 0xE6:
            func_001ADFE0();
            return;
        }
        break;
    case 11:
        if (arg1 == 0x71) {
            func_001A61B0(&sp10_s.f10);
            if (!(sp10_s.f14 <= -1000.0f)) {
                func_001ADB10(0x71);
                func_001ADBD0(0x71, 2);
                func_001ADBD0(0x71, 0x15);
                func_001ADBD0(0x71, 0x17);
                func_001ADBD0(0x71, 0x16);
                func_001ADBD0(0x71, 0x18);
                return;
            }
        }
        break;
    case 12:
        switch (arg1) {
        case 9:
            func_001A61B0(&sp10_s.f10);
            if (!(sp10_s.f14 <= -2000.0f)) {
                func_001ADB10(9);
                func_001ADBD0(9, 0x52);
                return;
            }
            break;
        case 25:
            if (M2C_FIELD(D_003FF780, f32 *, 0x28) < 18800.0f) {
                func_001ADB10(0x19);
                temp_f2 = M2C_FIELD(D_003FF780, f32 *, 0x20);
                if ((temp_f2 < -20600.0f) && !(M2C_FIELD(D_003FF780, f32 *, 0x34) <= 0.0f)) {
                    func_001ADBD0(0x19, 0xA6);
                    return;
                }
                if (!(temp_f2 <= -19400.0f) && (M2C_FIELD(D_003FF780, f32 *, 0x34) < 0.0f)) {
                    func_001ADBD0(0x19, 0xA5);
                }
            }
            break;
        }
        break;
    }
}
