/* CC: ee-gcc -O2 -G0 */
struct P { int a; void *b; int c; };
int func_002A9450(int, struct P *);
int func_002AA278(int a, void *b, unsigned short c)
{
    struct P p;

    p.a = a;
    p.b = b;
    p.c = c;
    return func_002A9450(-5, &p);
}
