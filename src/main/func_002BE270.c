/* CC: ee-gcc -O2 -G0 */
typedef float V[4];
void func_002BDDF0(float *, float *, float);
void func_002BDC48(float *, float *);
void func_002BDC88(V *, V *);
void func_002BE270(V *m, float *a, float *b, float *c)
{
    V t;

    func_002BDDF0(t, a, -1.0f);
    func_002BDC48(m[0], t);
    func_002BDDF0(t, b, -1.0f);
    func_002BDC48(m[1], t);
    func_002BDDF0(t, c, -1.0f);
    func_002BDC48(m[2], t);
    m[3][0] = m[3][1] = m[3][2] = 0.0f;
    m[3][3] = 1.0f;
    func_002BDC88(m, m);
}
