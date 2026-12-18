/* CC: ee-gcc -O2 -G0 */
struct Ent { int pad[4]; int flags; struct Ent *self; int id; int pad2[9]; };
struct Pool { int counter; struct Ent *ents; int n; };
int func_002B1AE0(void);
void func_002B1B28(void);
struct Ent *func_002ABB38(struct Pool *pl)
{
    struct Ent *e;
    int i, id;

    func_002B1AE0();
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
            func_002B1B28();
            return e;
        }
    }
    func_002B1B28();
    return 0;
}
