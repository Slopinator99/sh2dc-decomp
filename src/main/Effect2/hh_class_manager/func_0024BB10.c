/* Object_Group_QueueInfomeation_Set (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "sh2_types.h"
int Manager_QueueObject_Initialize();

int Object_Group_QueueInfomeation_Set(int a0, int a1, int a2) {
    int v0;
    int v1;
    int c1;
    v0 = 0;
    v1 = (a0 + 48);
    if (a0 == 0) goto L0024BB50;
    if (a1 == 0) goto L0024BB50;
    if (a2 == 0) goto L0024BB50;
    *(int *)&((ImpactQueue_Object *)v1)->pElement = a1;
    ((ImpactQueue_Object *)v1)->Length_Max = a2;
    c1 = Manager_QueueObject_Initialize(v1);
    v0 = 1;
L0024BB50:
    return v0;
}
