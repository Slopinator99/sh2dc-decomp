/* CFLAGS: -O2,p */
/* sd_sendpath (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
/* NON_MATCHING: masked score 14 (was 25); callee arguments from the original (9 args, callback in t3); a3/t1 are set before a0 in the original */
#pragma opt_common_subs on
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
M2C_UNK func_002AC1B0(s32 *, s32, s32, void *, s32, void *, s32, void (*)(), void *);
void func_00197AA0();
extern M2C_UNK D_010F1580;
s32 func_002AC3A0();
extern M2C_UNK D_010F0FC0;
extern M2C_UNK D_010F13E0;
extern M2C_UNK D_010F1480;

void func_00197800(void) {
    while (func_002AC3A0(&D_010F13E0) == 1) {
    }
    func_002AC1B0(&D_010F13E0, 0x5DD, 0, &D_010F0FC0, 0x100, &D_010F1580, 0, func_00197AA0, &D_010F1480);
}
