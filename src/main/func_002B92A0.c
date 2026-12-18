/* CC: ee-gcc -O2 -G0 */
typedef unsigned long u64;
struct Ent { u64 key; u64 x; int val; int y; };
struct Tab { char pad[0x44]; struct Ent *e; int n; };
struct Obj { char pad[0x40]; struct Tab *t; };
struct Def { u64 a; u64 x; };
extern struct Def D_003B2140[];
u64 func_002B8D00(int, int);
int func_002B92A0(struct Obj *o, int idx, int arg, int val, int y)
{
    struct Tab *t = o->t;
    struct Ent *e = t->e;
    int old = 0;
    int i;
    u64 key = func_002B8D00(idx, arg);

    for (i = 0; i < t->n; i++) {
        if (key == e[i].key) {
            old = e[i].val;
            break;
        }
    }
    if (i < 0x40) {
        t->n++;
        e[i].key = key;
        e[i].y = y;
        e[i].val = val;
        e[i].x = D_003B2140[idx].x;
    }
    return old;
}
