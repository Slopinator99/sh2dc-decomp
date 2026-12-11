/* CFLAGS: -O2,p */
/* Instance_Create (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
typedef unsigned int u32;
typedef struct { __int128 v[4]; } Q64;

typedef struct {
    union {
        Q64 q;
        struct {
            u32 Class_Descriptor;
            u32 hInstance;
            u32 *pResultHandle_Address;
        } f;
    } Element;
    u32 Enable;     /* 0x40 */
    u32 hInstance;  /* 0x44 */
    u32 *pBlock;    /* 0x48 */
} Inst;

typedef struct {
    char pad0[4];
    char *blocks; /* 0x04, 16-byte entries */
    char pad8[8];
    int stack;    /* 0x10 */
} Mgr;

int FreeDataBlock_Stack_FreeCheck(char *a0);
Inst *FreeInstance_Stack_Pop(int *a0);
u32 *FreeDataBlock_Stack_Pop(char *a0);
int InstanceHierarchyTable_Registry(int *a0, Inst *a1);

int Instance_Create(Mgr *m, Q64 *e) {
    Inst *ins;
    char *pool;
    int r = 0;

    pool = m->blocks + *(u32 *)e * 16;
    if (FreeDataBlock_Stack_FreeCheck(pool) != 0) {
        if ((ins = FreeInstance_Stack_Pop(&m->stack)) != 0) {
            ins->Enable = 1;
            ins->hInstance = (u32)ins;
            ins->Element.q = *e;
            ins->Element.f.hInstance = ins->hInstance;
            if (ins->Element.f.pResultHandle_Address != 0) {
                *ins->Element.f.pResultHandle_Address = ins->hInstance;
            }
            ins->pBlock = FreeDataBlock_Stack_Pop(pool);
            {
                u32 *b = ins->pBlock;
                *b = 1;
            }
            InstanceHierarchyTable_Registry(&m->stack, ins);
            r = 1;
        }
    }
    return r;
}
