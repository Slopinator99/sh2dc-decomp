/* CC: ee-gcc -O2 -G0 */
/* sceDeci2ExRecv (libdeci2): named after the public Sony SDK function that does the same */
struct P { int a; void *b; int c; };
int Deci2Call(int, struct P *);
int sceDeci2ExRecv(int a, void *b, unsigned short c)
{
    struct P p;

    p.a = a;
    p.b = b;
    p.c = c;
    return Deci2Call(-5, &p);
}
