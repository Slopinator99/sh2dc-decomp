/* shSdSignalExcl (src/sound/sh_sd_call.c, beta debug symbols, exact) */
extern int D_003A82D0;
extern void shSemaSignal(int);

void shSdSignalExcl(void) {
    shSemaSignal(D_003A82D0);
}
