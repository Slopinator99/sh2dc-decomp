/* CC: ee-gcc -O2 -G0 */
/* mpegCallCallback: a name of ours, the original name is not known */
typedef struct S S;
typedef struct { int (*fn)(S *, int *, int); int arg; } E;
typedef struct { char pad[0xC]; E e[1]; } Tbl;
struct S { char pad[0x40]; Tbl *tbl; };
int mpegCallCallback(S *s, int *req)
{
    int r = 0;
    Tbl *t;

    if (s && (t = s->tbl) != 0) {
        if (t->e[*req].fn)
            r = t->e[*req].fn(s, req, t->e[*req].arg);
    }
    return r;
}
