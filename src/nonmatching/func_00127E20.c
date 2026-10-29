#include "common.h"

void func_00127E20(void *p) {
    if (p != 0) {
        int n = U8(p, 5);
        int *arr = (int *)PTR(p, 0xC);
        int i;
        for (i = 0; i < n; i++) {
            arr[i] = 0;
        }
    }
}
