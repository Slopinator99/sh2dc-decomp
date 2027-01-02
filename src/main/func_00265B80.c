/* CFLAGS: -O2,p */
/* _loadBgMem_InitCache: the original name, found by its place between known functions and by its code */
#include "sh2_types.h"
typedef struct {
    int size;           /* 0x00 */
    int n;              /* 0x04 */
    char *buf;          /* 0x08 */
    _loadBgMem_UnitC *nodes;        /* 0x0C */
    _loadBgMem_UnitC *head;         /* 0x10 */
    _loadBgMem_UnitC *tail;         /* 0x14 */
} Pool;
void UtilMemSet(void *p, int c, int n);
int _loadBgMem_AddUnitC(_loadBgMem_UnitC *n, _loadBgMem_UnitC *prev);

int _loadBgMem_InitCache(Pool *p, int size, int n, _loadBgMem_UnitC *nodes, char *buf) {
    int i;
    _loadBgMem_UnitC *nd;
    _loadBgMem_UnitC *first;
    _loadBgMem_UnitC *prev;

    if (p != 0) {
        p->size = size;
        p->n = n;
        p->nodes = nodes;
        p->buf = buf;
        i = 0;
        nd = nodes;
        while (i < n) {
            nd->file = (union fsFileIndex *)0;
            nd->unitID = 0;
            nd->unitNo = i;
            nd->prevC = 0;
            nd->nextC = 0;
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
