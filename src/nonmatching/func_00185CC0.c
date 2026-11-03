/* NON_MATCHING: only the operand order of the element address differs (original: addu v1,v1,a0 i.e. index*8 + base). Not built by make. */
typedef struct {
    int a;
    short b;
    short pad;
} Item;

typedef struct {
    int pad0;
    int count;
    int last;
    int pad1;
    Item items[1];
} List;

void SetTexture2table(List *l, int a, int b) {
    int n = l->count;
    Item *e = &l->items[n];

    e->a = a;
    e->b = b;
    l->last = b;
    l->count = n + 1;
}
