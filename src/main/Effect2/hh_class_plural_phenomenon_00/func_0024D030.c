/* CFLAGS: -O2,p */
typedef struct {
    __int128 v0;   /* 0x00 */
    __int128 v1;   /* 0x10 */
    union {
        __int128 q;
        struct {
            float f;   /* 0x20 */
            int pad24;
            int id0;   /* 0x28 */
            int id1;   /* 0x2C */
        } s;
    } u;
} Blk;
typedef struct {
    char pad0[0x10];
    Blk blk;       /* 0x10 */
} Inst;
typedef struct {
    int kind;      /* 0x00 */
    void *inst;    /* 0x04 */
    int b;         /* 0x08 */
    int pad0C;
    Blk blk;       /* 0x10 */
} PostDesc;
void *func_0025BFE0(void);
void *func_0024BD00(void *mgr, int type, unsigned int i);
Inst *func_0024BD30(void *mgr, void *inst);
void func_0025BF20(PostDesc *d);

int ObjectInstance_BLOOD_STICK_00_Search_and_Post(Inst *o, unsigned int n, float f) {
    int found = 0;
    unsigned int i;
    void *mgr;
    void *inst;
    Inst *p;
    PostDesc d;

    mgr = func_0025BFE0();
    for (i = 0; i < n; i++) {
        inst = func_0024BD00(mgr, 8, i);
        p = func_0024BD30(mgr, inst);
        if (o->blk.u.s.id0 == p->blk.u.s.id0 && o->blk.u.s.id1 == p->blk.u.s.id1) {
            d.inst = inst;
            d.b = 0;
            d.kind = 8;
            d.blk = o->blk;
            d.blk.u.s.f = f;
            func_0025BF20(&d);
            found = 1;
            break;
        }
    }
    return found;
}
