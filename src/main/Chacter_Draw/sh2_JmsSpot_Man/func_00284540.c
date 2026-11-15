/* sh2gfw_ForceOn_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, fill) */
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
int func_0017BB80();
void func_0017C970(float x);
int func_001849B0();
void func_002841B0();
void func_00284540();
extern short D_003A7EA8;
extern short D_003A7EAA;
extern float D_003A7EE0;
extern unsigned int D_011377FC;

void func_00284540(void) {
    if ((func_001849B0() == 0) || (func_0017BB80() == 0) || ((D_011377FC >> 0x11) & 1)) {
        return;
    }
    func_002841B0();
    D_003A7EA8 = D_003A7EAA;
    func_0017C970(1.0f);
    D_003A7EE0 = 0.0f;
}
