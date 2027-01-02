/* CFLAGS: -O2,p */
/* _loadBgMem_InitLoad: the original name, found by its place between known functions and by its code */
typedef struct {
    int id;              /* 0x00 */
    unsigned short sub;  /* 0x04 */
    unsigned short slot; /* 0x06 */
    int addr;            /* 0x08 */
    int link;            /* 0x0C */
} Unit;
typedef struct {
    int size;     /* 0x00 */
    int count;    /* 0x04 */
    char *buf;    /* 0x08 */
    Unit *units;  /* 0x0C */
    Unit *units2; /* 0x10 */
} Pool;

int _loadBgMem_InitLoad(Pool *p, int size, int count, Unit *u, Unit *u2, char *buf) {
    int i;

    if (p != 0) {
        p->size = size;
        p->count = count;
        p->units = u;
        p->units2 = u2;
        p->buf = buf;
        for (i = 0; i < count; i++, u++, u2++, buf += size) {
            u->id = 0;
            u->sub = 0;
            u->slot = i;
            u->addr = -1;
            u->link = 0;
            u2->id = 0;
            u2->sub = 0;
            u2->slot = i;
            u2->addr = 0;
            u2->link = 0;
        }
    }
    return p != 0;
}
