/* CFLAGS: -O2,p */
/* close_to_value (src/Chacter/m3_boat.c, beta debug symbols, exact) */
void func_0025DE10(short *now, short tgt, short mov) {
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
