/* CC: ee-gcc -O2 -G8 */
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
s32 func_002BCA20();

typedef struct { s32 *p; s32 a; s32 v; s32 c; } Pk;
void func_002BCB68(Pk *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    temp_v0 = func_002BCA20(arg0);
    arg0->p[0] = arg2 | 0x50000000;
    arg0->v = temp_v0;
    arg0->p[1] = arg1 & 0x9FFFFFFF;
    arg0->p += 2;
    arg0->c = 0;
}
