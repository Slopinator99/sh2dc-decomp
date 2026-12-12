/* CFLAGS: -O2,p */
/* SetFlameRotParam (src/Effect/ef_flame.c, beta debug symbols, exact) */
extern unsigned short D_011DD080;

void SetFlameRotParam(unsigned char type, float *rot) {
    *(__int128 *)rot = 0;
    if (D_011DD080 == 4) {
        if (type == 0) {
            rot[0] = 0.2617994f;
            rot[1] = -0.2617994f;
        } else if (type == 1) {
            rot[0] = 0.5235988f;
            rot[1] = -0.5235988f;
        }
    } else if (D_011DD080 == 1 || D_011DD080 == 2) {
        rot[1] = 0.2617994f;
    } else if (D_011DD080 == 3 && type == 1) {
        rot[0] = 1.0471976f;
        rot[1] = -0.5235988f;
    }
    if (type == 1) {
        rot[1] += 3.1415927f;
    }
}
