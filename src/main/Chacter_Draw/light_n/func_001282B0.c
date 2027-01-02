/* LightDelete (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
int *LightPointer(void);

void LightDelete(void) {
    *LightPointer() = 0;
}
