/* LightPointer: the original name, found by its place between known functions and by its code */
#include "common.h"

extern char D_00450C80[];

char *LightPointer(int i) {
    return D_00450C80 + i * 160;
}
