/* LightUpdateInfoByScene (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
void UpdateViewParams(void);
void UpdateParallels(void);
void UpdateReflections(void);

void LightUpdateInfoByScene(void) {
    UpdateViewParams();
    UpdateParallels();
    UpdateReflections();
}
