/* CFLAGS: -O2,p */
/* InstanceTable_DesignateClassDescriptorAttach_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
typedef unsigned int u32;

typedef struct Inst {
    char pad0[8];
    int *p8;
    char padC[0x3C];
    int blk;      /* 0x48 */
    char pad4C[8];
    struct Inst *next; /* 0x54 */
} Inst;

typedef struct {
    char pad0[4];
    char *blocks; /* 0x04, 16-byte entries */
    char pad8[8];
    int stack;    /* 0x10 */
    char pad14[8];
    Inst **table; /* 0x1C */
} Mgr;

int FreeDataBlock_Stack_Push(char *a0, int a1);
int InstanceHierarchyTable_Discard(int *a0, Inst *a1);
int FreeInstance_Stack_Push(int *a0);

u32 InstanceTable_DesignateClassDescriptorAttach_Initialize(Mgr *m, u32 idx) {
    u32 r = 0;
    Inst *p = m->table[idx];
    char *b = m->blocks + idx * 16;
    Inst *ins;

    while (p != 0) {
        ins = p;
        p = p->next;
        if (ins->p8 != 0) {
            *ins->p8 = 0;
        }
        {
            int k = ins->blk;
            FreeDataBlock_Stack_Push(b, k);
        }
        InstanceHierarchyTable_Discard(&m->stack, ins);
        FreeInstance_Stack_Push(&m->stack);
        r = 1;
    }
    return r;
}
