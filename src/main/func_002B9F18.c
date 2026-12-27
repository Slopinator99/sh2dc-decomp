/* CC: ee-gcc -O2 -G8 */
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

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002BA658(void), func_002BA748(void);
void func_002B9F18(int *p)
{
    int *c = (int *)p[16];
    c[0] = 0;
    c[1] = 0;
    c[2] = 0;
    p[2] = 0;
    c[0x2B] = 0;
    c[0x20] = -1;
    func_002BA748();
    mpeg_x118 = 0;
    func_002BA658();
}
#else
M2C_UNK func_002BA658(void *);
M2C_UNK func_002BA748(void *);
void func_002B9F18(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xAC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x80) = -1;
    func_002BA748(temp_s0);
    M2C_FIELD(temp_s0, s32 *, 0x118) = 0;
    func_002BA658(temp_s0);
}
#endif
