/* evShowMessage15: a name of ours, the original name is not known */

extern int D_01137728, D_01137720, D_01137710;
extern int ev_s_step;
extern char D_011D1E80[];
extern void *D_003FF780;
void fontMessageNum(void *, int);
void SCNowPlayableEventSwitch(void *, int);
int fontGetStatus(void);
void fontClear(void);

int evShowMessage15(void) {
    if (D_01137728 == 0) {
        fontMessageNum(D_011D1E80, 15);
        SCNowPlayableEventSwitch(D_003FF780, 1);
        D_01137728 = 2;
        D_01137720 = 0;
        ev_s_step = 0;
    }
    if (fontGetStatus() == -2 || D_01137710 != 0) {
        fontClear();
        SCNowPlayableEventSwitch(D_003FF780, 0);
        return 1;
    }
    return 0;
}
