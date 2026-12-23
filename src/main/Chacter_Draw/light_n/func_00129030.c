/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[4]; } V; typedef struct { s32 type; s8 p4[0x3C]; f32 x40[4], x50[4], x60[4]; } Li;
extern f32 D_004515C8, D_004515D0[4], D_004515E0[4][4], D_00451620[4][4], D_00451410[4][4], D_00451490[4][4], D_010F6CD0[4][4], D_002D2590[4], D_002D25A0[4], D_002D25B0[4], D_002D25C0[4], D_002D25D0[4][4], D_002D2620[4], D_002D2630[4];
void func_002BDE38(f32 *, f32 *); void func_002BDE48(f32 (*)[4], f32 (*)[4]); Li *func_001281A0(s32); void func_002BDC88(f32 (*)[4], f32 (*)[4]); s32 func_00128C40(void *, void *); void func_00299810(void *, s32, s32, s32 (*)(void *, void *)); void func_002BDDA8(f32 *, f32 *, f32 *); void func_002BDC48(f32 *, f32 *); f32 func_002BDC20(f32 *, f32 *); void func_002BDC00(f32 *, f32 *, f32 *);
static inline void mkview(V *m, f32 *up, f32 *dir) {
    if (dir[0] == 0.0f && dir[1] == 0.0f && dir[2] == 0.0f) {
        dir[0] = 1.0f;
    }
    func_002BDC00(m[0].v, up, dir);
    func_002BDC00(m[1].v, dir, m[0].v);
    func_002BDC48(m[0].v, m[0].v);
    func_002BDC48(m[1].v, m[1].v);
    func_002BDE38(m[2].v, dir);
    func_002BDE38(m[3].v, D_002D25C0);
    func_002BDC88((f32 (*)[4])m, (f32 (*)[4])m);
    func_002BDE38(m[3].v, D_002D2630);
}
void func_00129030(void) {
    Li *a[12];
    f32 wvm[4][4];
    f32 vwm[4][4];
    f32 nlm[4];
    f32 nhm[4];
    s32 n;
    s32 i;
    Li *l;
    V *p0;
    V *p1;
    f32 *dir_y;
    f32 *dir_z;

    n = 0;
    D_004515C8 = 0.0f;
    func_002BDE38(D_004515D0, D_002D2590);
    func_002BDE48(D_004515E0, D_002D25D0);
    for (i = 0; i < 12; i++) {
        Li *l = func_001281A0(i);

        switch (l->type) {
        case 4:
            a[n] = l;
            n++;
            break;
        }
    }
    if (n != 0) {
        func_002BDE48(wvm, D_010F6CD0);
        func_002BDC88(vwm, wvm);
        vwm[2][3] = 0.0f;
        vwm[1][3] = 0.0f;
        func_00299810(a, n, 4, func_00128C40);
        l = a[0];
        dir_z = vwm[2];
        func_002BDDA8(nlm, l->x40, dir_z);
        func_002BDC48(nlm, nlm);
        func_002BDDA8(nhm, l->x50, D_002D25B0);
        func_002BDC48(nhm, nhm);
        {
            f32 *p = (f32 *)D_00451410;
            f32 *q = (f32 *)D_00451490;

            p[3] = nlm[0];
            p[7] = nlm[1];
            p[11] = nlm[2];
            q[3] = nhm[0];
            q[7] = nhm[1];
            q[11] = nhm[2];
        }
        D_004515C8 = func_002BDC20(l->x60, D_002D2620);
        p0 = (V *)D_004515E0;
        p1 = (V *)D_00451620;
        dir_y = vwm[1];
        mkview(p0, dir_y, nlm);
        mkview(p1, D_002D25A0, nhm);
        func_002BDE38(D_004515D0, l->x60);
    }
}
