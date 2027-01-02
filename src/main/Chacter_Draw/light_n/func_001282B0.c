/* LightDelete (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
int *lightGetWork(void);

void LightDelete(void) {
    *lightGetWork() = 0;
}
