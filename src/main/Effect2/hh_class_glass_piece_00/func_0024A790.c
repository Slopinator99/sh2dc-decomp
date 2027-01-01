/* CFLAGS: -O2,p */
/* Specular_Calculator (src/Effect2/hh_class_glass_piece_00.c, beta debug symbols, exact) */
typedef struct {
    float v[4];
} Vec4;
extern float D_0039B050;
void HH_ClassWrapper_LightDirection_Get(Vec4 *v);
void func_0025B290(Vec4 *v);
void func_002BDC48(Vec4 *d, Vec4 *s);
float func_002BDC20(Vec4 *a, Vec4 *b);
void func_002BE720(Vec4 *d, Vec4 *s, float f);
void func_002BDDC0(Vec4 *d, Vec4 *a, Vec4 *b);

float func_0024A790(Vec4 *n) {
    Vec4 r;
    Vec4 l;
    Vec4 e;
    Vec4 t;
    float d;
    float s;
    float k = 1.0f;

    HH_ClassWrapper_LightDirection_Get(&l);
    func_002BDC48(&l, &l);
    func_0025B290(&e);
    func_002BDC48(&e, &e);
    d = func_002BDC20(&l, n);
    if (d < 0.0f) {
        d = -d;
    }
    func_002BE720(&t, n, 2.0f * d);
    func_002BDDC0(&r, &t, &l);
    func_002BDC48(&r, &r);
    d = func_002BDC20(&r, &e);
    if (d < 0.0f) {
        d = -d;
    }
    if (d < D_0039B050) {
        s = 0.0f;
    } else {
        s = 1.0f - (1.0f - d) / (1.0f - D_0039B050);
    }
    return s * k;
}
