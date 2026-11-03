/* sd_radio (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
extern void sd_call(int);

void sd_radio(int p0) {
    sd_call(p0 + 0x406);
}
