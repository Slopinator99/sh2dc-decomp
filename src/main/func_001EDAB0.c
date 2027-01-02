/* gameStartFadeIn: a name of ours, the original name is not known */


void ScreenEffectFadeStart(int type, float time);
extern int D_011C1520;
extern int D_011C1524;

void gameStartFadeIn(void) {
    switch (D_011C1524) {
    case 2:
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 12:
        if (D_011C1520 == 0) {
        case 0:
        case 5:
        case 10:
            ScreenEffectFadeStart(2, 1.2f);
        }
        break;
    }
}
