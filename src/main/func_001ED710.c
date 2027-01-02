/* gameIsPauseBlocked: a name of ours, the original name is not known */
#include "sub_character.h"

extern int D_01137730;
extern SubCharacter *D_003FF780;
int gameIsSoundBusy(int);

int gameIsPauseBlocked(void) {
    if (D_01137730 != 0) {
        return 1;
    }
    if (D_003FF780 != 0 && D_003FF780->status & 0x6000) {
        return 2;
    }
    if (gameIsSoundBusy(38) != 0) {
        return 3;
    }
    return 0;
}
