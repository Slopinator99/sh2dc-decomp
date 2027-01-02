/* CFLAGS: -O2,p */
/* GlassPiece00_Specular_Calculator: the original name is static and used in several files, so the file stands in front of it */
/* Specular_Calculator (src/Effect2/hh_class_glass_piece_00.c, beta debug symbols, exact) */
typedef struct {
    float v[4];
} Vec4;
extern float D_0039B050;
void HH_ClassWrapper_LightDirection_Get(Vec4 *v);
void effectGetCameraDir(Vec4 *v);
void sceVu0Normalize(Vec4 *d, Vec4 *s);
float sceVu0InnerProduct(Vec4 *a, Vec4 *b);
void sceVu0ScaleVectorXYZ(Vec4 *d, Vec4 *s, float f);
void sceVu0SubVector(Vec4 *d, Vec4 *a, Vec4 *b);

float GlassPiece00_Specular_Calculator(Vec4 *n) {
    Vec4 r;
    Vec4 l;
    Vec4 e;
    Vec4 t;
    float d;
    float s;
    float k = 1.0f;

    HH_ClassWrapper_LightDirection_Get(&l);
    sceVu0Normalize(&l, &l);
    effectGetCameraDir(&e);
    sceVu0Normalize(&e, &e);
    d = sceVu0InnerProduct(&l, n);
    if (d < 0.0f) {
        d = -d;
    }
    sceVu0ScaleVectorXYZ(&t, n, 2.0f * d);
    sceVu0SubVector(&r, &t, &l);
    sceVu0Normalize(&r, &r);
    d = sceVu0InnerProduct(&r, &e);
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
