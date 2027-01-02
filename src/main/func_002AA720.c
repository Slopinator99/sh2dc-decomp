/* CC: ee-gcc -O2 -G0 */
/* sceTtyRead (libdeci2): named after the public Sony SDK function that does the same */
struct Rb { int a, b; unsigned char *p; };
struct St { int pad[6]; struct Rb *rb; };
struct Fl { int a; volatile int n; };
extern struct St D_01F1DDD0;
extern struct Fl *D_01F1DDE8;
void ttyQueueGet(struct Rb *);
int sceTtyRead(char *buf, int n)
{
    int i;

    for (i = 0; i < n; i++) {
        while (D_01F1DDE8->n == 0)
            ;
        buf[i] = *D_01F1DDD0.rb->p;
        ttyQueueGet(D_01F1DDD0.rb);
        if (buf[i] == '\n' || buf[i] == '\r')
            return i + 1;
    }
    return i;
}
