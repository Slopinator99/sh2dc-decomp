/* enSetBlur (src/Enemy/en_common.c, beta debug symbols, exact) */
extern void sh2gfw_Set_FilterBlur(int);

void enSetBlur(void) {
    sh2gfw_Set_FilterBlur(0x60);
}
