/* CFLAGS: -O2,p */
typedef float Mat[4][4];
extern Mat *_pWork;
float HH_ClassWrapper_ViewingFrustumParamerter_NearZ_Get(void);
float HH_ClassWrapper_ViewingFrustumParamerter_FarZ_Get(void);
void HH_ClassWrapper_WorldViewMatrix_Get(Mat m);
void HH_ClassWrapper_ViewScreenMatrix_Get(Mat m);
void func_002BDEB0(Mat m);
void func_002BDE48(Mat dst, Mat src);
void func_002BDBB8(Mat dst, Mat a, Mat b);

void ViewFrustum_Primitive_ClipMatrix_Create(void) {
    float n;
    float f;
    float w;
    Mat m;
    Mat a;
    Mat b;

    n = HH_ClassWrapper_ViewingFrustumParamerter_NearZ_Get();
    f = HH_ClassWrapper_ViewingFrustumParamerter_FarZ_Get();
    HH_ClassWrapper_WorldViewMatrix_Get(a);
    HH_ClassWrapper_ViewScreenMatrix_Get(b);
    func_002BDEB0(m);
    w = 1024.0f;
    m[0][0] = 2.0f * b[0][0] / w;
    m[1][1] = 2.0f * b[1][1] / w;
    m[2][2] = (f + n) / (f - n);
    m[2][3] = 1.0f;
    m[3][2] = -2.0f * (f * n) / (f - n);
    m[3][3] = 0.0f;
    func_002BDE48(_pWork[0], m);
    func_002BDBB8(_pWork[1], m, a);
}
