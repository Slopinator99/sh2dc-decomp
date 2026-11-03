/* sd_se_stop (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
int func_001973B0();

int func_00197670(int a0) {
    if (!(a0 >= 10000 && a0 <= 19999)) {
        return -2;
    }
    return func_001973B0(a0 + 10000, 0, 0, 0);
}
