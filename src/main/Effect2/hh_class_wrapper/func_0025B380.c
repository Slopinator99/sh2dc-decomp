/* HH_ClassWrapper_FogParameter_B_Get (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
extern float D_002D6E10;
extern float D_002D6E14;
extern float D_002D6E18;
extern float D_002D6E1C;

float HH_ClassWrapper_FogParameter_B_Get(void) {
    float b = D_002D6E14;
    float a = D_002D6E10;

    return (a * b * (D_002D6E1C - D_002D6E18)) / (a - b);
}
