/* CFLAGS: -O2,p */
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
inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
M2C_UNK func_001A4C50(f32, s32, s32, void *);
extern u8 D_012361E0;

void func_00243BD0(s8 **arg0, f32 fparg0) {
    f32 var_f1;
    s32 temp_a1;
    s8 *temp_a2;

    temp_a2 = *arg0;
    if ((M2C_FIELD(temp_a2, u8 *, 0x48) == 3) && ((temp_a1 = M2C_FIELD(temp_a2, u8 *, 0x50), (temp_a1 == 4)) || (temp_a1 == 5))) {
        #ifndef VERSION_2001
if (D_012361E0 < 0x35) {
            var_f1 = 937.5f;
        } else {
            var_f1 = 812.5f;
        }
#endif
        M2C_FIELD(*arg0, f32 *, 0x60) = 448.0f + (1.2f * fabsf(V2001((-437.5f - var_f1) - fparg0, -1375.0f - fparg0)));
        func_001A4C50(M2C_FIELD(*arg0, f32 *, 0x60), 0, temp_a1, temp_a2);
    }
}
