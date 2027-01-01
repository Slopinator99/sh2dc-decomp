/* CC: ee-gcc -O2 -G0 */
struct P { int a; void *b; int c; };
int Deci2Call(int, struct P *);
int func_002AA2B0(int a, void *b, unsigned short c)
{
    struct P p;

    p.a = a;
    p.b = b;
    p.c = c;
    return Deci2Call(-6, &p);
}
