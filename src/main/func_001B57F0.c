/* evMessageStep: a name of ours, the original name is not known */
extern int ev_s_step, D_01137710;
extern char D_011C1E80[];
void fontMessageNum(char *, unsigned short);
int fontGetStatus(void);
void fontClear(void);
int evMessageStep(int a0) {
    switch (ev_s_step) {
    case 0:
        fontMessageNum(D_011C1E80, (unsigned short)a0);
        ev_s_step++;
        break;
    case 1:
        if (fontGetStatus() != -1 || D_01137710 != 0) {
            fontClear();
            ev_s_step++;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
