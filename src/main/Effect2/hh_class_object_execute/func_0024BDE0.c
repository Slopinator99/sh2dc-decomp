/* HH_Class_Object_Initialize (src/Effect2/hh_class_object_execute.c, beta debug symbols, exact) */
void HH_Effect_Object_MemoryBlock_Allocate(void);
void HH_Effect_Object_AutoPost(void);

void HH_Class_Object_Initialize(void) {
    HH_Effect_Object_MemoryBlock_Allocate();
    HH_Effect_Object_AutoPost();
}
