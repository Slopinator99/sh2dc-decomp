/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing */
struct Src { int pad[5]; int x14; int pad18; int x1C; int x20; };
struct Ref { int pad[2]; int x8; int pad2[2]; int x14; };
struct Msg { int pad[5]; int x14; int pad18; int x1C; int x20; struct Ref *x24; int x28; int x2C; };
struct Msg *func_002ABC00(int);
struct Ref *func_002ABEE0(int, int);
void func_002AB758(unsigned int, void *, int, int, int, int);
void func_002ABF30(struct Src *s, int x)
{
    struct Msg *m = func_002ABC00(x);
    struct Ref *r;

    {
        int b = s->x14, a = s->x1C;
        m->x1C = a;
        m->x14 = b;
    }
    m->x20 = 0x80000009;
    r = func_002ABEE0(s->x20, x);
    if (r == 0) {
        m->x24 = 0;
        m->x28 = 0;
        m->x2C = 0;
    } else {
        struct Ref *q = r;
        m->x24 = q;
        m->x28 = q->x8;
        m->x2C = q->x14;
    }
    func_002AB758(0x80000008, m, 0x40, 0, 0, 0);
}
