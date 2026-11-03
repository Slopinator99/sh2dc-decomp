/* sd_se_change (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
int func_001973B0(int);

int func_001976D0(int a0) {
    if (!(a0 >= 10000 && a0 <= 19999)) {
        return -2;
    }
    return func_001973B0(a0 + 20000);
}
