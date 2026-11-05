/* sd_3d_allstop (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
extern void sd_3d_stop(int);

void sd_3d_allstop(void) {
    int i;
    for (i = 0; i < 8; i++) {
        sd_3d_stop(i);
    }
}
