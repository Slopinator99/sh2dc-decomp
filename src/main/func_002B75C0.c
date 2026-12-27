/* CC: ee-gcc -O2 -G0 */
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
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 func_002B58E8();
M2C_UNK func_002BA850();
extern M2C_UNK D_003CBE10;
extern M2C_UNK D_003CBE30;

s32 func_002B75C0(V2001(M2C_UNK *arg0, int no)) {
    s32 temp_v0;
    void *var_s1;

    if ((V2001(M2C_FIELD(arg0, s32 *, 0x174), mpeg_x174) == 3) && (V2001(M2C_FIELD(arg0, s32 *, 0x120), mpeg_x120) != 0)) {
        func_002BA850(V2001(arg0 MPEG_COMMA, ) &D_003CBE10);
        V2001(M2C_FIELD(arg0, s32 *, 0x120), mpeg_x120) = 0;
    }
    switch (V2001(M2C_FIELD(arg0, s32 *, 0x174), mpeg_x174)) {
    case 3:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1C0), (void *)mpeg_x1C0);
        break;
    case 1:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1D0), (void *)mpeg_x1D0);
        break;
    case 2:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1E0), (void *)mpeg_x1E0);
        break;
    default:
        var_s1 = V2001(M2C_FIELD(arg0, void **, 0x1C0), (void *)mpeg_x1C0);
        func_002BA850(V2001(arg0 MPEG_COMMA, ) &D_003CBE30);
        break;
    }
    temp_v0 = func_002B58E8(V2001(arg0, no));
    if (temp_v0 != 0) {
        M2C_FIELD(var_s1, s32 *, 0x28) = 1;
    }
    return temp_v0;
}
