/* CFLAGS: -O2,p */
/* Instance_Search_from_InstanceHandle and Instance_OldestEntry_Search (both static) with Exception_Handling_Instance_Create,
 * ObjectInstance_Element_Get and ObjectInstance_DataBlock_Get
 * (src/Effect2/hh_class_manager.c, beta debug symbols): the caller keeps $t1 and its third argument in $a2 across
 * both calls, which mwcc only does when the callee is a static function defined earlier in the same file. */
#include "types.h"
#include "sh2_types.h"


typedef struct Ent {
    char pad0[0x44];
    int handle;   /* 0x44 */
    char pad48[4];
    float time;   /* 0x4C */
    char pad50[4];
    struct Ent *next; /* 0x54 */
} Ent;

typedef struct {
    char pad0[4];
    char *blocks; /* 0x04, 16-byte entries */
    char pad8[4];
    u32 count;    /* 0x0C */
    int stack;    /* 0x10 */
    char pad14[8];
    Ent **table;  /* 0x1C */
} Mgr;

int FreeDataBlock_Stack_Push(char *a0, int a1);
int InstanceHierarchyTable_Discard(int *a0, Object_Instance *a1);
int FreeInstance_Stack_Push(int *a0);

static int Instance_Search_from_InstanceHandle(int a0, int *a1) {
    int r = 0;

    if (a1[0x10] != 0) {
        r = (int)a1;
    }
    return r;
}

static int Instance_OldestEntry_Search(Mgr *m, int one, u32 idx) {
    int found = 0;
    u32 i = 0;
    u32 n = m->count;
    float best = 0.0f;
    Ent *p;

    if (one) {
        i = idx;
        n = idx + 1;
    }
    for (; i < n; i++) {
        for (p = m->table[i]; p != 0; p = p->next) {
            if (!(p->time <= best)) {
                best = p->time;
                found = p->handle;
            }
        }
    }
    return found;
}

int Exception_Handling_Instance_Create(Mgr *m, int one, u32 idx) {
    int r = 0;
    int h = Instance_OldestEntry_Search(m, one, idx);

    if (h != 0) {
        Object_Instance *ins = (Object_Instance *)Instance_Search_from_InstanceHandle((int)m, (int *)h);
        char *b = m->blocks + idx * 16;

        if ((int *)ins->Element.pResultHandle_Address != 0) {
            *(int *)ins->Element.pResultHandle_Address = 0;
        }
        FreeDataBlock_Stack_Push(b, (int)ins->pBlock);
        InstanceHierarchyTable_Discard(&m->stack, ins);
        FreeInstance_Stack_Push(&m->stack);
        r = 1;
    }
    return r;
}

int ObjectInstance_Element_Get(int a0, int *a1) {
    int r = 0;
    int p;

    if ((p = Instance_Search_from_InstanceHandle(a0, a1)) != 0) {
        r = p;
    }
    return r;
}

int ObjectInstance_DataBlock_Get(int a0, int *a1) {
    int r = 0;
    Object_Instance *p;

    if ((p = (Object_Instance *)Instance_Search_from_InstanceHandle(a0, a1)) != 0) {
        r = (int)p->pBlock;
    }
    return r;
}
