/* CFLAGS: -O2,p */
/* InstanceTable_DesignateClassDescriptorAttach_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"


typedef struct {
    char pad0[4];
    char *blocks; /* 0x04, 16-byte entries */
    char pad8[8];
    int stack;    /* 0x10 */
    char pad14[8];
    Object_Instance **table; /* 0x1C */
} Mgr;

int FreeDataBlock_Stack_Push(char *a0, int a1);
int InstanceHierarchyTable_Discard(int *a0, Object_Instance *a1);
int FreeInstance_Stack_Push(int *a0);

u32 InstanceTable_DesignateClassDescriptorAttach_Initialize(Mgr *m, u32 idx) {
    u32 r = 0;
    Object_Instance *p = m->table[idx];
    char *b = m->blocks + idx * 16;
    Object_Instance *ins;

    while (p != 0) {
        ins = p;
        p = p->pNext;
        if ((int *)ins->Element.pResultHandle_Address != 0) {
            *(int *)ins->Element.pResultHandle_Address = 0;
        }
        {
            int k = (int)ins->pBlock;
            FreeDataBlock_Stack_Push(b, k);
        }
        InstanceHierarchyTable_Discard(&m->stack, ins);
        FreeInstance_Stack_Push(&m->stack);
        r = 1;
    }
    return r;
}
