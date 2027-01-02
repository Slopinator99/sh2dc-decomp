/* shSdInit (src/sound/sh_sd_call.c, beta debug symbols, exact) */

extern int D_003A82D0;
int shSemaCreate(int, int, int);
void shSdSignalExcl(void);

int shSdInit(void) {
    if (D_003A82D0 == -1) {
        D_003A82D0 = shSemaCreate(0, 1, 0);
    }
    shSdSignalExcl();
    return 1;
}
