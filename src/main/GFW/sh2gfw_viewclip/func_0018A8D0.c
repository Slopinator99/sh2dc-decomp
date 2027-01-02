#include "sh2_types.h"
extern char D_00E82D80[];
extern char D_00E82D84[];
int sh2gfw_Set_DispOnOffObj(int a0, int a1) {
    int i;
    for (i = 0; i < 5; i++) {
        if (*(int *)(D_00E82D84 + i * 0xC90) != 0) {
            char *e = D_00E82D80 + i * 0xC90;
            if (*((int *)((sh2gfw_BLOCK_MAN *)e)->pB_H) == a0) {
                ((sh2gfw_BLOCK_MAN *)e)->ObjCondition = a1;
                return i;
            }
        }
    }
    return -1;
}
