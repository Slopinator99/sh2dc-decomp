/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p0, p4, a, s; } Fl; typedef struct { s32 p[3]; Fl *f; } Se; extern Se *D_0120DF10; extern s32 D_0120D9C0; s32 func_00266080(s32); void func_00264370(s32, s32, s32, s32); void func_002646E0(s32, s32, s32, s32); void func_00264A20(s32, s32, s32, s32); void func_00264F50(s32, s32, s32, s32);
s32 func_00262C40(s32 *mid4, s32 *req) {
    Se *se;
    s32 ret;
    Fl *f;
    s32 a;
    s32 i;
    s32 mid;
    s32 no;
    s32 s;

    f = 0;
    se = D_0120DF10;
    ret = func_00266080(D_0120D9C0);
    if (se) {
        f = se->f;
    }
    for (i = 0; i < 5; i++) {
        if (i == 4) {
            if (((mid4[0] >> 16) & 0xFFFF) == 5) {
                mid = mid4[3] + 1;
            } else {
                mid = 0;
            }
        } else {
            mid = mid4[i];
        }
        no = mid & 0xFFFF;
        if (se == 0 || *req == 0 || ret > 0 || no == 0) {
            if (i < 4) {
                func_00264370(i, 0, 0, 0);
            }
            if (i < 4) {
                func_002646E0(i, 0, 0, 0);
            }
            if (i < 4) {
                func_00264A20(i, 0, 0, 0);
            }
            func_00264F50(i, 0, 0, 0);
            if (se) {
                f += 4;
            }
        } else {
            if (i < 4) {
                a = f[0].a;
                s = f[0].s;
                func_00264370(i, mid, s, a);
            }
            if (i < 4) {
                a = f[1].a;
                s = f[1].s;
                func_002646E0(i, mid, s, a);
            }
            if (i < 4) {
                a = f[2].a;
                s = f[2].s;
                func_00264A20(i, mid, s, a);
            }
            a = f[3].a;
            s = f[3].s;
            func_00264F50(i, mid, s, a);
            f += 4;
        }
    }
    return ret;
}
