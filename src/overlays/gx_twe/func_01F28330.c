/* CFLAGS: -O1,p */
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

void func_19CED0();
void func_1A4BE0(f32, s32 *, s32, s32 *, s32, s32);
void func_1A5020();
extern s32 D_01F2C630;
extern s32 D_01F2C640;

void func_01F28330(void) {
    f32 *p;
    f32 dx;
    f32 dz;
    f32 r;

    if (*(u8 *)0x01F2C848) {
        p = *(f32 * volatile *)0x003FF780;
        dx = p[8] - -3500.0f;
        dx = dx * dx;
        dz = p[10] - 10126.0f;
        dz = dz * dz;
        r = 800.0f;
        r = r * r;
        if (!(dx + dz <= r)) {
            func_19CED0(1);
            *(u8 *)0x01F2C848 = 0;
        }
    } else {
        p = *(f32 * volatile *)0x003FF780;
        dx = p[8] - -3500.0f;
        dx = dx * dx;
        dz = p[10] - 10126.0f;
        dz = dz * dz;
        r = 600.0f;
        r = r * r;
        if (dx + dz < r) {
            func_1A4BE0(0.0f, &D_01F2C630, 0, &D_01F2C640, 0, 1);
            *(volatile f32 *)0x010F6C10 = 448.0f;
            func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
            *(u8 *)0x01F2C848 = 1;
        }
    }
}
