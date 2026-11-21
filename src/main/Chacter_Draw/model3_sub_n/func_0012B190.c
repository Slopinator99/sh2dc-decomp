/* CFLAGS: -O2,p */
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
void func_00129850(float* center, float radius);
void func_0012B190();
extern char * D_0046FE80;
M2C_UNK func_002BDB88();
extern f32 D_002D28C0;
extern f32 D_002D28D0;
extern s8 D_00451820;

void func_0012B190(void) {
    f32 sp10[4];

    func_002BDB88(sp10, D_0046FE80 + 0xE000, &D_002D28C0);
    func_002BDB88(sp10, &D_00451820, sp10);
    func_00129850(sp10, D_002D28D0);
}
