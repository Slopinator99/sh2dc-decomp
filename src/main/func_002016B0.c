/* playerAddRunTime: a name of ours, the original name is not known */

extern int D_003FF8B4;
extern float D_003FFC70;
extern float D_011C18B0;

void playerAddRunTime(void) {
    int st = D_003FF8B4;

    if (st != 187 && st != 186 && st != 173 && st != 120 && st != 70) {
        D_003FFC70 += D_011C18B0;
    }
}
