/* LightDeleteAll (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
void LightDelete(int);

void LightDeleteAll(void) {
    int i;

    for (i = 0; i < 12; i++) {
        LightDelete(i);
    }
}
