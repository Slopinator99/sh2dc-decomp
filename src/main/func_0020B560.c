int mar_sub_flg_on();
void mar_sub_flg_check();

void func_0020B560(void) {
    if (mar_sub_flg_on(0x20) != 0) {
        mar_sub_flg_check(5);
    }
}
