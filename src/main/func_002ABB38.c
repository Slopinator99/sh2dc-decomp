/* CC: ee-gcc -O2 -G0 */
/* sifRpcGetPacket: a name of ours, the original name is not known */
struct Ent { int pad[4]; int flags; struct Ent *self; int id; int pad2[9]; };
struct Pool { int counter; struct Ent *ents; int n; };
int DIntr(void);
void EIntr(void);
struct Ent *sifRpcGetPacket(struct Pool *pl)
{
    struct Ent *e;
    int i, id;

    DIntr();
    e = pl->ents;
    for (i = 0; i < pl->n; i++, e++) {
        if (!(e->flags & 1)) {
            e->flags = (i << 16) | 5;
            if (++pl->counter == 1) {
                pl->counter++;
                id = 1;
            } else
                id = pl->counter;
            e->self = e;
            e->id = id;
            EIntr();
            return e;
        }
    }
    EIntr();
    return 0;
}
