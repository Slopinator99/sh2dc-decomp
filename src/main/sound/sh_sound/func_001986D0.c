/* SeWait (src/sound/sh_sound.c, beta debug symbols, exact) */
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
M2C_UNK func_001C8C30();
M2C_UNK func_001D1B60();
s32 func_001DAA30();
M2C_UNK func_002870F0();
s32 func_00287330();

void func_001986D0(s32 arg0) {
    s32 var_s0;

    if (func_001DAA30(1) == 0) {
        do {
            func_001D1B60(4, "sh_sound.c:" V2001("153", "152") "> >>>>+++\n");
            var_s0 = arg0;
            while (var_s0 > 0) {
                if (func_00287330() == 0) {
                    func_001D1B60(4, "sh_sound.c:" V2001("156", "155") "> <<<<%d", var_s0);
                    var_s0 -= 1;
                }
                func_001C8C30(0);
                func_002870F0();
            }
        } while (func_00287330() != 0);
        func_001D1B60(4, "sh_sound.c:" V2001("163", "162") "> <<<<%d", var_s0);
    }
}
