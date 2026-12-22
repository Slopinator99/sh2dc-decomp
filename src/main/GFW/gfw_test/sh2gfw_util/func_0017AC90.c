/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[20]; } Vt; typedef struct { Vt v[10]; s32 n; s8 p[0x1A4]; } Po; typedef struct { Po a[2]; Po *in, *out; } Fl; typedef struct { s32 fl, mask; } Pn; typedef struct { Pn p[6]; s32 n; } Ps;
u32 func_0017AB70(Vt *, Vt *); void func_0017A840(Vt *, Vt *); void func_0017ABA0(Vt *, Vt *, Vt *, f32, s32); void func_0017A9B0(Fl *);
void func_0017AC90(Fl *fl, Ps *ps) {
    s32 i;
    s32 j;
    s32 c;
    s32 clip;
    s32 mask;
    s32 xyz;
    f32 sgn;
    Pn *pl;
    Po *in;
    Po *out;
    Vt *cu;
    Vt *nx;
    Vt it;
    in = &fl->a[0];
    out = fl->out;
    for (i = 0; i < ps->n; i++) {
        pl = &ps->p[i];
        clip = pl->fl;
        sgn = (clip & 0x10) ? -1.0 : 1.0;
        mask = pl->mask;
        xyz = clip & 0xF;
        for (j = 0; j < in->n; j++) {
            cu = &in->v[j];
            nx = &in->v[(j + 1) % in->n];
            c = mask & func_0017AB70(cu, nx);
            if (c == 0) {
                func_0017A840(&out->v[out->n++], cu);
            } else if ((c & 0x3F) && (c & 0xFC0)) {
            } else if ((c & 0x3F) && !(c & 0xFC0)) {
                func_0017ABA0(&it, cu, nx, sgn, xyz);
                func_0017A840(&out->v[out->n++], cu);
                func_0017A840(&out->v[out->n++], &it);
            } else if (!(c & 0x3F) && (c & 0xFC0)) {
                func_0017ABA0(&it, nx, cu, sgn, xyz);
                func_0017A840(&out->v[out->n++], &it);
            }
        }
        func_0017A9B0(fl);
        in = fl->in;
        out = fl->out;
    }
}
