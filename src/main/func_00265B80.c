/* CFLAGS: -O2,p */
typedef struct Node {
    int x0;
    short x4;
    short idx;          /* 0x06 */
    struct Node *prev;  /* 0x08 */
    struct Node *next;  /* 0x0C */
} Node;
typedef struct {
    int size;           /* 0x00 */
    int n;              /* 0x04 */
    char *buf;          /* 0x08 */
    Node *nodes;        /* 0x0C */
    Node *head;         /* 0x10 */
    Node *tail;         /* 0x14 */
} Pool;
void UtilMemSet(void *p, int c, int n);
int _loadBgMem_AddUnitC(Node *n, Node *prev);

int func_00265B80(Pool *p, int size, int n, Node *nodes, char *buf) {
    int i;
    Node *nd;
    Node *first;
    Node *prev;

    if (p != 0) {
        p->size = size;
        p->n = n;
        p->nodes = nodes;
        p->buf = buf;
        i = 0;
        nd = nodes;
        while (i < n) {
            nd->x0 = 0;
            nd->x4 = 0;
            nd->idx = i;
            nd->prev = 0;
            nd->next = 0;
            UtilMemSet(buf, 0, size);
            i++;
            nd++;
            buf += size;
            asm { nop }
        }
        first = 0;
        prev = 0;
        i = 0;
        nd = nodes;
        while (i < n) {
            if (_loadBgMem_AddUnitC(nd, prev) == 0) {
                first = nd;
                asm { nop }
            }
            prev = nd;
            i++;
            nd++;
            asm { nop }
        }
        p->head = first;
        p->tail = prev;
    }
    return p != 0;
}
