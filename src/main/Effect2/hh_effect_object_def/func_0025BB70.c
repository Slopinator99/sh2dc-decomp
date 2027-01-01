/* CFLAGS: -O2,p */
/* MemoryPool_Inspect_and_Allocate (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
typedef struct {
    int size;       /* 0x0 */
    int align;      /* 0x4 */
    char *addr;     /* 0x8 */
    int xC;
} __attribute__((aligned(16))) MemoryPool;
typedef struct {
    int type;           /* 0x00 */
    int pad04[3];
    MemoryPool pool;    /* 0x10 */
    unsigned int num;   /* 0x20 */
    int *rooms;         /* 0x24 */
    int pad28[2];
} MemoryPoolDesc;
char *HH_MemoryManager_AllocateMemoryBlock_Get(int a);
char *func_002887D0(char *p, int size, int align);
int RoomNameJms(void);        /* RoomNameJms */
void func_001EA410(const char *fmt, ...);

int MemoryPool_Inspect_and_Allocate(MemoryPool *pools, MemoryPoolDesc *desc, unsigned int n) {
    unsigned int i;
    unsigned int j;
    int r = 0;
    MemoryPoolDesc *d;
    char *start;
    MemoryPool *o;
    int room;
    char *p;

    p = HH_MemoryManager_AllocateMemoryBlock_Get(1);
    start = p;
    i = 0;
    while (i < n) {
        d = &desc[i];
        o = &pools[i];
        if (d->type != 0)
        switch (d->type) {
        case 1:
            *o = d->pool;
            if (o->addr == 0) {
                o->addr = p;
                p = func_002887D0(p, o->size, o->align);
            }
            r = 1;
            break;
        case 2:
            room = RoomNameJms();
            j = 0;
            while (j < d->num) {
                if (room == d->rooms[j]) {
                    *o = d->pool;
                    o->addr = p;
                    p = func_002887D0(p, o->size, o->align);
                    r = 1;
                    break;
                }
                j++;
                asm { nop }
            }
            break;
        }
        i++;
        asm { nop }
    }
    func_001EA410("Object Work Allocate Size = %d kB\n", (unsigned int)(p - start) >> 10);
    return r;
}
