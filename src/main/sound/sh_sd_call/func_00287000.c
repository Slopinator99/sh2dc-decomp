/* shSdWaitExcl (src/sound/sh_sd_call.c, beta debug symbols, exact) */
extern int D_003A82D0;
extern void WaitSema(int);

void shSdWaitExcl(void) {
    WaitSema(D_003A82D0);
}
