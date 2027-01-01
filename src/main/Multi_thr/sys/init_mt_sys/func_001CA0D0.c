/* iop_mem_check_break (src/Multi_thr/sys/init_mt_sys.c, beta debug symbols, align) */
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
M2C_UNK func_001C6B10();
s32 func_001DAA30();
M2C_UNK func_001EA410();

void func_001CA0D0(s32 arg0) {
    volatile s32 flag;
    s32 i;

    if (func_001DAA30(0x100) != 0) {
        func_001C6B10(0, arg0);
        flag = 1;
        i = 0;
        func_001EA410("init_mt_sys.c:" EACH("258", "258", "258", "258", "257", "247", "249") "> Please break and modify flag(@0x%08x)\n", &flag);
        while (flag != 0) {
            i++;
        }
    }
}
