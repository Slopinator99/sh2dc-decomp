/* DSR_Entry0 (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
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
M2C_UNK func_00191400();
M2C_UNK func_00191450();
s32 func_0021CC80(s32 *buf, s8 *arg0, s32 arg1, f32 f);
s32 func_0021D560(s32 a0, s32 a1, f32 f);

s32 func_0021D800(s8 *arg0, s32 arg1, f32 fparg0) {
    s32 buf[64];
    s32 temp_v0;
    s32 var_s1;

    func_00191400();
    var_s1 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_v0 = func_0021CC80(buf, arg0, arg1, fparg0);
    if (temp_v0 != 0) {
        while (var_s1-- != 0) {
            func_0021D560(buf[var_s1], 5, 0.0f);
        }
    }
    func_00191450();
    return temp_v0;
}
