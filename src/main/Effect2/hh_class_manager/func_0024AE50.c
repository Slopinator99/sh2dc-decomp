/* CFLAGS: -O2,p */
/* InstanceManager (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
typedef unsigned int u32;
typedef float f32;

typedef struct Inst {
    char pad0[0x48];
    u32 *pBlock;       /* 0x48 */
    f32 Timer;         /* 0x4C */
    char pad50[4];
    struct Inst *pNext; /* 0x54 */
} Inst;

typedef struct {
    void (*Prefix)(void *, void *);
    void (*Execute)(u32 *, Inst *);
    void (*Suffix)(void *, void *);
    u32 pad;
} ClassDesc;

typedef struct {
    u32 pad0;
    void *b;
    void *a;
    u32 padC;
} Pool;

typedef struct {
    ClassDesc *classes; /* 0x00 */
    Pool *pools;        /* 0x04 */
    u32 *order;         /* 0x08 */
    u32 count;          /* 0x0C */
    int stack;          /* 0x10 */
    char pad14[8];
    Inst **table;       /* 0x1C */
} Mgr;

typedef struct {
    int stack;
    char pad4[8];
    Inst **table;
} Tbl;

int InstanceHierarchyTable_DesignateInstance_Initialize(Tbl *t, Pool *p, Inst *i);

u32 InstanceManager(Mgr *m) {
    u32 r = 0;
    u32 i;
    Tbl *t = (Tbl *)&m->stack;
    ClassDesc *cd;
    Inst *p;
    Pool *pool;
    void *a;
    Inst *cur;
    void *b;
    u32 cls;

    for (i = 0; i < m->count; i++) {
        cls = m->order[i];
        cd = &m->classes[cls];
        p = t->table[cls];
        pool = &m->pools[cls];
        a = pool->a;
        b = pool->b;
        if (a == 0 || p == 0) {
            continue;
        }
        if (cd->Prefix != 0) {
            cd->Prefix(a, b);
        }
        while (p != 0) {
            cur = p;
            p = p->pNext;
            cd->Execute(cur->pBlock, cur);
            cur->Timer += 0.033333335f;
            if (*cur->pBlock == 0) {
                InstanceHierarchyTable_DesignateInstance_Initialize(t, pool, cur);
            }
        }
        if (cd->Suffix != 0) {
            cd->Suffix(a, b);
        }
        r = 1;
    }
    return r;
}
