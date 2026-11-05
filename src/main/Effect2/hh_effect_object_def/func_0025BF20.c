/* HH_Effect_Object_Impact_Post (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
int ImpactDescriptor_Post();
int HH_Effect_Object_Infomeation_Get();

void HH_Effect_Object_Impact_Post(int a0) {
    int r1;
    
    r1 = HH_Effect_Object_Infomeation_Get();
    ImpactDescriptor_Post(r1, a0);
}
