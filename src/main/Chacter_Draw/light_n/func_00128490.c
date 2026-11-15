/* LightSetFakePoint (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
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
char * func_001281A0();
void func_00128490(int n, float* pos, float* color, float f_start, float f_end);
void func_00128870(int n, float* pos);
void func_001288B0(int n, float* dir);
void func_00128950(int n, float* color);
void func_001289B0(int n, float f_start, float f_end);
M2C_UNK func_00298670();
extern f32 D_002D25B0;

void func_00128490(s32 n, f32 *pos, f32 *color, f32 f_start, f32 f_end) {
    s8 *temp_v0;

    temp_v0 = (signed char *)(func_001281A0(n));
    func_00298670(temp_v0, 0, 0xA0);
    M2C_FIELD(temp_v0, s32 *, 0) = 1;
    M2C_FIELD(temp_v0, s16 *, 0x16) = 1;
    func_00128870(n, pos);
    func_001288B0(n, &D_002D25B0);
    func_00128950(n, color);
    func_001289B0(n, f_start, f_end);
}
