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


extern volatile s32 D_3FF780;
extern volatile u32 D_11377CC;
extern f32 D_10F6C10;
extern u8 D_01F2C848;
extern s32 D_01F2C650;
extern s32 D_01F2C660;
extern s32 D_01F2C670;
extern s32 D_01F2C680;
void func_19CED0(s32);
void func_1A4BE0(f32, s32 *, s32, s32 *, s32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);

void func_01F284B0(void) {
    f32 *p;
    f32 z, dx, dz, r, x;

    if (!((D_11377CC >> 27) & 1)) {
        if (D_01F2C848 != 0) {
            func_19CED0(1);
        }
        D_01F2C848 = 0;
        return;
    }
    if (D_01F2C848 != 0) {
        p = (f32 *)D_3FF780;
        dx = p[8] - -6500.0f;
        dx = dx * dx;
        z = p[10];
        dz = z - -24625.0f;
        dz = dz * dz;
        r = 3500.0f;
        r = r * r;
        if (!(dx + dz <= r) || !(z < -22340.0f) || z <= -26500.0f) {
            func_19CED0(1);
            D_01F2C848 = 0;
        }
    }
    p = (f32 *)D_3FF780;
    x = p[8];
    if (x < -6500.0f && !(x <= -8000.0f) && (z = p[10]) < -23975.0f && !(z <= -25327.0f)) {
        func_1A4BE0(0.0f, &D_01F2C650, 0, &D_01F2C660, 0, 1);
        D_10F6C10 = 653.0f;
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        D_01F2C848 = 1;
        return;
    }
    p = (f32 *)D_3FF780;
    dx = p[8] - -6500.0f;
    dx = dx * dx;
    z = p[10];
    dz = z - -24625.0f;
    dz = dz * dz;
    r = 3500.0f;
    r = r * r;
    if (dx + dz <= r && z < -22340.0f && !(z <= -26500.0f)) {
        func_1A4BE0(0.0f, &D_01F2C670, 0, &D_01F2C680, 0, 1);
        D_10F6C10 = 448.0f;
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        D_01F2C848 = 1;
    }
}
