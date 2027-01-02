/* HH_Effect_Object_Manager (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
int HH_Effect_Object_Infomeation_Get();
void Object_Group_Manager();
void shPadGetTrigger();

void HH_Effect_Object_Manager(void) {
    Object_Group_Manager(HH_Effect_Object_Infomeation_Get());
    shPadGetTrigger(0, 0x4000);
    shPadGetTrigger(0, 0x80000);
}
