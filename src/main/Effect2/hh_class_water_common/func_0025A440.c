/* CFLAGS: -O2,p */
typedef struct {
    float v[4];
} Vec4;
typedef struct {
    Vec4 m[4];
} Mat4;
typedef struct {
    Vec4 pos;  /* 0x00 */
    float w;   /* 0x10 */
    float pad14;
    float d;   /* 0x18 */
} Area;
void func_002BDE38(Vec4 *dst, Area *src);
void func_0025B150(Mat4 *m);
int HH_ClassWrapper_Point_Clip_Judge(Mat4 *m, Vec4 *v, int n);

int Area_ViewFrustum_Judge(Area *a) {
    int r = 0;
    unsigned int i;
    Mat4 m;
    Vec4 v[4];

    for (i = 0; i < 4; i++) {
        func_002BDE38(&v[i], a);
    }
    v[1].v[2] += a->d;
    v[2].v[0] += a->w;
    v[3].v[0] += a->w;
    v[3].v[2] += a->d;
    func_0025B150(&m);
    if (HH_ClassWrapper_Point_Clip_Judge(&m, v, 4) != 4) {
        r = 1;
    }
    return r;
}
