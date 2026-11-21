/* CFLAGS: -O1,p --orig-mfc1 */
/* NON_MATCHING: auto_fix score 66 -> 54 (ffirst:func_0014AB90) */
#pragma fast_fptosi on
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
s32 func_00144B00();
s32 func_00146B90();
M2C_UNK func_00149910();
void func_0014AB90(f32, s32, s32);
M2C_UNK func_0014ABC0();
f32 func_001757A0();
M2C_UNK func_00175D00();
s32 func_00206950();
M2C_UNK func_0024CD10();

void func_0016A570(s8 *arg0) {
    M2C_UNK sp50;
    M2C_UNK sp20;
    s32 temp_v1;
    s64 temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xE4) - func_00206950();
    M2C_FIELD(arg0, s32 *, 0xE4) = temp_v1;
    if (temp_v1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = func_00146B90(0x14);
        if (func_00144B00(arg0) != 0) {
            func_00149910(&sp20, arg0, 0xB);
            func_00175D00(&sp20, M2C_FIELD(arg0, s32 *, 0x20) + 0x60, &sp20);
            func_0024CD10(&sp50, 0);
            func_0024CD10(&sp50, 1);
            func_0014AB90(0.3f, 0x4978, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) & 0x1000) {
            temp_v1_2 = (M2C_BITWISE(s64, (8.0f * func_001757A0())) << 0x38) >> 0x38;
            if (temp_v1_2 >= 6) {
                func_0014ABC0(0, M2C_FIELD(arg0, s32 *, 0x20) + 0x20, 0x3F800000);
                return;
            }
            func_0014AB90(1.0f, ((temp_v1_2 << 0x38) >> 0x38) + 0x2EE9, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
            return;
        }
        func_0014AB90(1.0f, M2C_BITWISE(s32, (6.0f * func_001757A0())) + 0x2EE9, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
    }
}
