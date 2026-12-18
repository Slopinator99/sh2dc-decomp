/* CC: ee-gcc -O2 -G0 */
struct Rb { int a, b; unsigned char *p; };
struct St { int pad[6]; struct Rb *rb; };
struct Fl { int a; volatile int n; };
extern struct St D_01F1DDD0;
extern struct Fl *D_01F1DDE8;
void func_002AA3F8(struct Rb *);
int func_002AA720(char *buf, int n)
{
    int i;

    for (i = 0; i < n; i++) {
        while (D_01F1DDE8->n == 0)
            ;
        buf[i] = *D_01F1DDD0.rb->p;
        func_002AA3F8(D_01F1DDD0.rb);
        if (buf[i] == '\n' || buf[i] == '\r')
            return i + 1;
    }
    return i;
}
