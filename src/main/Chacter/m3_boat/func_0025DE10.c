/* CFLAGS: -O2,p */
/* boat_close_to_value: the original name is static and used in several files, so the file stands in front of it */
/* close_to_value (src/Chacter/m3_boat.c, beta debug symbols, exact) */
void boat_close_to_value(short *now, short tgt, short mov) {
    if (*now != tgt) {
        if (*now > tgt) {
            *now -= mov;
            if (*now < tgt) {
                *now = tgt;
            }
        } else {
            *now += mov;
            if (*now > tgt) {
                *now = tgt;
            }
        }
    }
}
