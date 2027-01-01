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
M2C_UNK func_002B65F0();
M2C_UNK func_002B6620();
#ifndef VERSION_2001
s32 func_002B6AE8();
#endif
M2C_UNK func_002BA850();

void func_002B7370(V2001(void *arg0, void)) {
    s32 temp_v0;
    s32 temp_v0_2;

#ifdef VERSION_2001
    if ((mpeg_x840 = func_002B6AE8(1)))
#else
    temp_v0 = func_002B6AE8(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x840) = temp_v0;
    if (temp_v0 != 0)
#endif
    {
        func_002B6620(V2001(arg0, ));
        func_002B65F0(V2001(arg0 MPEG_COMMA, ) 0x50000000);
        func_002B6620(V2001(arg0, ));
    }
#ifdef VERSION_2001
    if ((mpeg_x844 = func_002B6AE8(1)))
#else
    temp_v0_2 = func_002B6AE8(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x844) = temp_v0_2;
    if (temp_v0_2 != 0)
#endif
    {
        func_002B6620(V2001(arg0, ));
        func_002B65F0(V2001(arg0 MPEG_COMMA, ) 0x58000000);
        func_002B6620(V2001(arg0, ));
    }
    if (func_002B6AE8(V2001(arg0 MPEG_COMMA, ) 1) != 0) {
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "load_chroma_intra_quantizer_matrix == 1");
    }
    if (func_002B6AE8(V2001(arg0 MPEG_COMMA, ) 1) != 0) {
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "load_chroma_non_intra_quantizer_matrix == 1");
    }
}
