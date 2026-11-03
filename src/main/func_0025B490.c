/* HH_ClassWrapper_SpotLight_EnvironmentParameter_Get (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
int kari_sh2gde_getspotParams();
int sh2gde_getspotKTParams();

void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(int a0, int a1, int a2, int a3) {
    char LOC[16];
    sh2gde_getspotKTParams(a0, a1, a2, LOC, 0);
    kari_sh2gde_getspotParams(LOC, LOC, a3);
}
