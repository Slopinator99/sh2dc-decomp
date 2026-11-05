/* sd_se_change (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
int sd_call(int);

int sd_se_change(int a0) {
    if (!(a0 >= 10000 && a0 <= 19999)) {
        return -2;
    }
    return sd_call(a0 + 20000);
}
