/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 on; f32 f[12]; } T;
extern T D_0117FBA0[6], D_0117FB60;
void func_00295088(void *, s32);
void func_001CF670(void) {
    s32 i;
    func_00295088(D_0117FBA0, 0x138);
    func_00295088(&D_0117FB60, 0x34);
    for (i = 0; i < 2; i++) {
        D_0117FBA0[i].on = 0;
        D_0117FBA0[i].f[0] = 160.0f;
        D_0117FBA0[i].f[1] = (i + 1) * 48;
        D_0117FBA0[i].f[2] = 47.0f + D_0117FBA0[i].f[1];
        D_0117FBA0[i].f[3] = -80.0f;
        D_0117FBA0[i].f[5] = 80.0f;
        D_0117FBA0[i].f[4] = -24.0f;
        D_0117FBA0[i].f[6] = 47.0f + D_0117FBA0[i].f[4];
        D_0117FBA0[i + 2] = D_0117FBA0[i];
        D_0117FBA0[i + 4] = D_0117FBA0[i];
    }
    D_0117FB60.on = 0;
    D_0117FB60.f[0] = 160.0f;
    D_0117FB60.f[1] = 0.0f;
    D_0117FB60.f[2] = 48.0f;
    D_0117FB60.f[3] = -80.0f;
    D_0117FB60.f[5] = 80.0f;
    D_0117FB60.f[4] = -24.0f;
    D_0117FB60.f[6] = 47.0f + D_0117FB60.f[4];
}
