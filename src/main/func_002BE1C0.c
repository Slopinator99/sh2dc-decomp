/* CC: ee-gcc -O2 -G8 */
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));

void func_002BDEB0(sceVu0FMATRIX m);
void func_002BDC00(sceVu0FVECTOR v0, sceVu0FVECTOR v1, sceVu0FVECTOR v2);
void func_002BDC48(sceVu0FVECTOR v0, sceVu0FVECTOR v1);
void func_002BDE08(sceVu0FMATRIX m0, sceVu0FMATRIX m1, sceVu0FVECTOR tv);
void func_002BDCD0(sceVu0FMATRIX m0, sceVu0FMATRIX m1);

void func_002BE1C0(sceVu0FMATRIX m, sceVu0FVECTOR p, sceVu0FVECTOR zd, sceVu0FVECTOR yd)
{
    sceVu0FMATRIX m0;
    sceVu0FVECTOR xd;

    func_002BDEB0(m0);
    func_002BDC00(xd, yd, zd);
    func_002BDC48(m0[0], xd);
    func_002BDC48(m0[2], zd);
    func_002BDC00(m0[1], m0[2], m0[0]);
    func_002BDE08(m0, m0, p);
    func_002BDCD0(m, m0);
}
