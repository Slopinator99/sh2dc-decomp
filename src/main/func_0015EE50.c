/* enPAPStartMove: a name of ours, the original name is not known */
#include "common.h"

void enPAPStartMove(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 0;
    S8(p, 3) = 0;
}
