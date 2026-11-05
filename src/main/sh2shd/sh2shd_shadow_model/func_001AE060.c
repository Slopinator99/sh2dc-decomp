/* sh2shd_del_jms_upper_body (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, exact) */
int sh2shd_add_char_to_shadow_off_work();
int sh2shd_off_char_obj();

void sh2shd_del_jms_upper_body(int a0, int a1) {
    sh2shd_add_char_to_shadow_off_work();
    sh2shd_off_char_obj(a0, a1, 1);
    sh2shd_off_char_obj(a0, a1, 3);
    sh2shd_off_char_obj(a0, a1, 28);
    sh2shd_off_char_obj(a0, a1, 27);
    sh2shd_off_char_obj(a0, a1, 34);
    sh2shd_off_char_obj(a0, a1, 33);
    sh2shd_off_char_obj(a0, a1, 35);
    sh2shd_off_char_obj(a0, a1, 40);
    sh2shd_off_char_obj(a0, a1, 8);
    sh2shd_off_char_obj(a0, a1, 15);
}
