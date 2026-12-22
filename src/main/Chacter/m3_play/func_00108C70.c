/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 x, y, z, w; f32 rx, ry; } S;
extern s32 D_003FF8C0[], D_003FF900[];
f32 func_00175440(f32); f32 func_001754F0(f32); void func_0013B9F0(void *, S *, f32 *, f32 *, s32);
void func_00108C70(S *p) {
    f32 sp[4];
    f32 ep[4];

    sp[0] = p->x;
    sp[2] = p->z;
    sp[1] = ep[1] = -750.0 + p->y;
    ep[0] = sp[0] + 600.0f * func_00175440(1.5707964f + p->ry);
    ep[2] = sp[2] + 600.0f * func_001754F0(1.5707964f + p->ry);
    func_0013B9F0(D_003FF8C0, p, sp, ep, 0);
    ep[0] = sp[0] + 600.0f * func_00175440(p->ry - 1.5707964f);
    ep[2] = sp[2] + 600.0f * func_001754F0(p->ry - 1.5707964f);
    func_0013B9F0(D_003FF900, p, sp, ep, 0);
}
