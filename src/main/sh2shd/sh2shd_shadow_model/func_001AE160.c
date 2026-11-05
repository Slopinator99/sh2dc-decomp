/* sh2shd_del_jms_head (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, exact) */
void sh2shd_add_char_to_shadow_off_work(void);
void sh2shd_off_char_obj(int, int, int);

void sh2shd_del_jms_head(int a0, int a1) {
    sh2shd_add_char_to_shadow_off_work();
    sh2shd_off_char_obj(a0, a1, 8);
    sh2shd_off_char_obj(a0, a1, 0xF);
}
