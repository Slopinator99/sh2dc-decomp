/* CFLAGS: -O3,p */
/* NON_MATCHING: masked score 12 at -O3,p (was 38 at -O2,p); the original keeps -1 in a0 after the call and returns it with paddub v0,a0 */
int func_002A9090();
int func_002A9040();

int func_001E9E90(int a0) {
    int buf[0x8];

    if (func_002A9090(a0, buf) != -1) {
        if (buf[0] < buf[1]) {
            return func_002A9040(a0);
        }
    }
    return -1;
}
