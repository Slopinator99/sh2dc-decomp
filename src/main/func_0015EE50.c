/* enPAPCtrlGoPlayable: the original name, found by its place between known functions and by its code */
#include "common.h"

void enPAPCtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 0;
    S8(p, 3) = 0;
}
