/* CC: ee-gcc -O2 -G0 */
typedef float V[4];
void func_002BDE38(float *, float *);
void func_002BE330(V *m, float *a, float *b, float *c, float *d)
{
    func_002BDE38(m[0], a);
    func_002BDE38(m[1], b);
    func_002BDE38(m[2], c);
    func_002BDE38(m[3], d);
}
