/* CC: ee-gcc -O2 -G0 */
/* sifRpcFindServer: a name of ours, the original name is not known */
typedef struct T { int id; char pad[0x34]; struct T *next; } T;
typedef struct Y { char pad[8]; T *list; char pad2[8]; struct Y *next; } Y;
typedef struct { char pad[0x28]; Y *list; } X;
T *sifRpcFindServer(int id, X *x)
{
    Y *y;
    T *t;

    for (y = x->list; y; y = y->next)
        for (t = y->list; t; t = t->next)
            if (t->id == id)
                return t;
    return 0;
}
