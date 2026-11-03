/* fogInit (src/Fog/fog.c, beta debug symbols, align) */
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
M2C_UNK func_0016E920();
M2C_UNK func_0016F350();
M2C_UNK func_001724F0();
M2C_UNK func_00172A40();
M2C_UNK func_00174BB0();
M2C_UNK func_00175B70();
extern s32 D_002D47D4;
extern M2C_UNK D_0058B580;
extern s32 D_005A4580;
extern M2C_UNK D_005A4590;
extern M2C_UNK D_0120E040;

void func_0016E870(void) {
    func_00175B70(&D_005A4590, 0x15E90);
    func_00175B70(&D_0120E040, 0x58);
    if (D_005A4580 == 0) {
        func_0016E920();
    }
    D_002D47D4 = (s32)&D_0058B580 | 0x20000000;
    func_00174BB0();
    func_00172A40();
    func_001724F0(0x80, 0x80, 0x80, 0x80);
    func_0016F350();
}
