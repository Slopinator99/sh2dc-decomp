extern float D_0064DD60[];
extern float D_0064DD70[];

float sh2gde_Get_InnerVectorJmsCam(void) {
    float *a = D_0064DD60;
    float *b = D_0064DD70;
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}
