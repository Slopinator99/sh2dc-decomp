/* CFLAGS: -O2,p */
typedef float Mat[4][4];
extern Mat *D_0039C960;
float func_0025B310(void);
float func_0025B320(void);
void func_0025B1E0(Mat m);
void func_0025B210(Mat m);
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

    n = func_0025B310();
    f = func_0025B320();
    func_0025B1E0(a);
    func_0025B210(b);
    func_002BDEB0(m);
    w = 1024.0f;
    m[0][0] = 2.0f * b[0][0] / w;
    m[1][1] = 2.0f * b[1][1] / w;
    m[2][2] = (f + n) / (f - n);
    m[2][3] = 1.0f;
    m[3][2] = -2.0f * (f * n) / (f - n);
    m[3][3] = 0.0f;
    func_002BDE48(D_0039C960[0], m);
    func_002BDBB8(D_0039C960[1], m, a);
}
