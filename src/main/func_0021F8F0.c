/* CharaDataLoadCancel (src/Event/chara_data_load.c, beta debug symbols, exact) */
void func_00182920();
void func_002219D0();

void func_0021F8F0(int *a0) {
    func_00182920();
    if (a0 == 0) {
        return;
    }
    while (*a0 != 0) {
        func_002219D0(*a0);
        a0 += 5;
    }
}
