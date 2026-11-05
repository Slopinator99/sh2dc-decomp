/* sd_track (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
extern void sd_call(int, int, int, int);

void sd_track(int p0, int p1) {
    sd_call(0x3FD, p0, p1, 0);
}
