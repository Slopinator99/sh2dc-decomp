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
void Get_DemoOrPresetLight(float* pl, float* pc, int g);
extern short D_00E55CC0;
M2C_UNK func_002BDE38();
extern f32 D_002D6BD0;
extern f32 D_002D6BE0;
extern f32 D_002D6BF0;
extern M2C_UNK D_002D6C00;
extern M2C_UNK D_002D6C10;
extern M2C_UNK D_002D6C20;
extern f32 D_00E55CE0;
extern M2C_UNK D_00E55CF0;
extern f32 D_00E55D00;
extern M2C_UNK D_00E55D10;
extern f32 D_00E55D20;
extern M2C_UNK D_00E55D30;

void Get_DemoOrPresetLight(f32 *pl, f32 *pc, s32 g) {
    if ((&D_00E55CC0)[g] <= 0) {
        switch (g) {
        case 0:
            func_002BDE38(pl, &D_002D6BD0);
            func_002BDE38(pc, &D_002D6C00);
            return;
        case 1:
            func_002BDE38(pl, &D_002D6BE0);
            func_002BDE38(pc, &D_002D6C10);
            return;
        case 2:
            func_002BDE38(pl, &D_002D6BF0);
            func_002BDE38(pc, &D_002D6C20);
            return;
        }
    } else {
        switch (g) {
        case 0:
            func_002BDE38(pl, &D_00E55CE0);
            func_002BDE38(pc, &D_00E55CF0);
            return;
        case 1:
            func_002BDE38(pl, &D_00E55D00);
            func_002BDE38(pc, &D_00E55D10);
            return;
        case 2:
            func_002BDE38(pl, &D_00E55D20);
            func_002BDE38(pc, &D_00E55D30);
            return;
        }
    }
}
