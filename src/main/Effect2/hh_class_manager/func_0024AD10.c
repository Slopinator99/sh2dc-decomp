/* CFLAGS: -O2,p */
/* ImpactManager (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

typedef struct { __int128 v[3]; } Opt;

typedef struct {
    u32 Class_Descriptor;
    u32 hInstance;
    u32 *pResultHandle_Address;
    u32 Reserved[1];
    Opt Option;
} Elem;


typedef struct {
    char pad0[0xC];
    u32 Suppress; /* 0x0C */
} Assoc;

typedef struct {
    Assoc *assoc;  /* 0x00, 16-byte entries */
    char *blocks;  /* 0x04, 16-byte entries */
    char pad8[8];
    int stack;     /* 0x10 */
    char pad14[0x1C];
    int queue;     /* 0x30 */
} Mgr;

int HHManager_QueueObject_deQueue(int *q, Elem *e);
Object_Instance *Instance_Search_from_InstanceHandle(Mgr *m, u32 h);
int FreeInstance_Stack_FreeCheck(int *a0);
int FreeDataBlock_Stack_FreeCheck(char *a0);
int Exception_Handling_Instance_Create(Mgr *m, int one, u32 idx);
int Instance_Create(Mgr *m, Elem *e);

int ImpactManager(Mgr *m) {
    int r = 0;
    int *st = &m->stack;
    Elem e;
    Object_Instance *p;
    int a;
    int b;

    while (HHManager_QueueObject_deQueue(&m->queue, &e)) {
        if (m->assoc[e.Class_Descriptor].Suppress != 0) {
            continue;
        }
        if (e.hInstance != 0) {
            if ((p = Instance_Search_from_InstanceHandle(m, e.hInstance)) != 0) {
                (*(Opt *)&p->Element.Option) = e.Option;
                r = 1;
            }
        } else {
            a = FreeInstance_Stack_FreeCheck(st);
            b = FreeDataBlock_Stack_FreeCheck(m->blocks + e.Class_Descriptor * 16);
            if (a == 0 || b == 0) {
                Exception_Handling_Instance_Create(m, 1, e.Class_Descriptor);
            }
            if (Instance_Create(m, &e)) {
                r = 1;
            }
        }
    }
    return r;
}
