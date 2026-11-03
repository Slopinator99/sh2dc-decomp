/* check_self_para (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, exact) */
int check_self_para(unsigned short a) {
    if (a > 0 && a < 4) {
        return 1;
    }
    return 0;
}
