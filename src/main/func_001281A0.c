/* lightGetWork: a name of ours, the original name is not known */
#include "common.h"

extern char D_00450C80[];

char *lightGetWork(int i) {
    return D_00450C80 + i * 160;
}
