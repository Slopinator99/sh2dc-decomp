/* CFLAGS: -O2,p */
/* mcIsSlotEmpty: a name of ours, the original name is not known */
#include "version.h"
typedef struct {
    char pad0[V2001(0x2B3AE, 0x1FA0E)];
    signed char x2B3AE[2];    /* 0x2B3AE */
    char pad2B3B0;
    signed char x2B3B1[2][99];/* 0x2B3B1 */
} McWork;
extern McWork *D_011F3300;

int mcIsSlotEmpty(signed char slot) {
    int i;
    int empty;

    switch (D_011F3300->x2B3AE[slot]) {
    case 3:
    case 2:
        empty = 0;
        for (i = 0; i < 99; i++) {
            switch (D_011F3300->x2B3B1[slot][i]) {
            case 2:
                return 0;
            case 0:
            case 1:
            case 9:
                return 3;
            case 3:
            case 4:
            case 6:
            case 7:
                empty++;
                break;
            }
        }
        if (empty == 99) {
            return 2;
        }
        return 1;
    }
    return 3;
}

