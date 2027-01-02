/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing */
/* sifRpcRequestBind: a name of ours, the original name is not known */
struct Src { int pad[5]; int x14; int pad18; int x1C; int x20; };
struct Ref { int pad[2]; int x8; int pad2[2]; int x14; };
struct Msg { int pad[5]; int x14; int pad18; int x1C; int x20; struct Ref *x24; int x28; int x2C; };
struct Msg *sifRpcGetNextPacket(int);
struct Ref *sifRpcFindServer(int, int);
void isceSifSendCmd(unsigned int, void *, int, int, int, int);
void sifRpcRequestBind(struct Src *s, int x)
{
    struct Msg *m = sifRpcGetNextPacket(x);
    struct Ref *r;

    {
        int b = s->x14, a = s->x1C;
        m->x1C = a;
        m->x14 = b;
    }
    m->x20 = 0x80000009;
    r = sifRpcFindServer(s->x20, x);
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
    isceSifSendCmd(0x80000008, m, 0x40, 0, 0, 0);
}
