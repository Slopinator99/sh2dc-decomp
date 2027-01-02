/* CC: ee-gcc -O2 -G0 */
/* sceDeci2Open (libdeci2): named after the public Sony SDK function that does the same */
struct P { int a; int b; int c; void *d; };
extern char D_01F1DC70[];
int Deci2Call(int, struct P *);
int sceDeci2Open(unsigned short a, int b, int c)
{
    struct P p;

    p.a = a;
    p.b = b;
    p.c = c;
    p.d = (void *)((unsigned int)D_01F1DC70 | 0x20000000);
    return Deci2Call(1, &p);
}
