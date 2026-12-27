/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register void *s, register void *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
typedef struct { f32 f[4]; } V4;
extern s8 D_005BA3F4; extern f32 D_00E82A20[], D_010F6CD0[], D_010F6C10;
void *func_001125E0(void); void func_00113E20(void *, void *); void func_001A61B0(void *); void func_00172790(void *); void func_0019CDA0(void *); void func_001726D0(void *); void func_002BDE48(void *, void *);
void func_00172670(void *); void func_001726A0(void *); void func_00172610(f32); s32 func_00170510(s32); void func_00170360(s32, void *, f32); void func_00170230(s32, void *, f32); void func_00170300(s32, void *); void func_00170560(void); void func_00171BC0(void);
void func_00174FA0(void) {
    f32 pos[4];
    V4 v0;
    V4 v1;
    f32 m0[4][4];
    void *p;



    p = func_001125E0();
    cpv(p, pos);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    func_00113E20(pos, &pos[2]);
#endif
    func_001A61B0(&v0);
    func_00172790(&v0);
    if (D_005BA3F4 <= 5 || D_005BA3F4 == 0x6D) {
        func_0019CDA0(&v0);
        v0.f[1] = pos[1];
        func_001726D0(&v0);
    } else {
        func_001726D0(pos);
    }
    func_002BDE48(m0, D_00E82A20);
    func_00172670(m0);
    func_002BDE48(m0, D_010F6CD0);
    func_001726A0(m0);
    func_00172610(D_010F6C10);
    cpv(pos, &v0);
    cpv(pos, &v1);
    v0.f[1] -= 750.0f;
    v1.f[1] -= 820.0f;
    if (func_00170510(1) == 0) {
        func_00170360(1, &v0, 110.0f);
        V2001S(func_00170230(2, &v1, 60.0f);, func_00170230(2, &v1, 60.0f);, { f32 k = 60.0f; func_00170230(2, &v1, k); })
    } else {
        func_00170300(1, &v0);
        func_00170300(2, &v1);
    }
    func_00170560();
    func_00171BC0();
}
