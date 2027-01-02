/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing */
/* sifRpcRequestBind: a name of ours, the original name is not known */
struct Src { int pad[5]; int pkt; int pad18; int cd; int command; };
struct Ref { int pad[2]; int buf; int pad2[2]; int cbuf; };
struct Msg { int pad[5]; int pkt; int pad18; int cd; int command; struct Ref *sd; int buff; int cbuff; };
struct Msg *sifRpcGetNextPacket(int);
struct Ref *sifRpcFindServer(int, int);
void isceSifSendCmd(unsigned int, void *, int, int, int, int);
void sifRpcRequestBind(struct Src *s, int x)
{
    struct Msg *m = sifRpcGetNextPacket(x);
    struct Ref *r;

    {
        int b = s->pkt, a = s->cd;
        m->cd = a;
        m->pkt = b;
    }
    m->command = 0x80000009;
    r = sifRpcFindServer(s->command, x);
    if (r == 0) {
        m->sd = 0;
        m->buff = 0;
        m->cbuff = 0;
    } else {
        struct Ref *q = r;
        m->sd = q;
        m->buff = q->buf;
        m->cbuff = q->cbuf;
    }
    isceSifSendCmd(0x80000008, m, 0x40, 0, 0, 0);
}
