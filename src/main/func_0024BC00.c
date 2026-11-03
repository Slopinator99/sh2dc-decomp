/* Object_Group_All_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int ClassAssociation_DataPool_All_Initialize();
void InstanceTable_All_Initialize();
void func_0024B030();

int Object_Group_All_Initialize(char *a0) {
    int r = 0;

    if (a0 != 0) {
        ClassAssociation_DataPool_All_Initialize(a0);
        InstanceTable_All_Initialize(a0);
        func_0024B030(a0 + 0x30);
        r = 1;
    }
    return r;
}
