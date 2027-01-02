/* CFLAGS: -O2,p */
/* mcCheckCanSave: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;

int mcCheckCanSave(signed char slot) {
    int i;
    int empty;

    switch (D_011F3300->portstatus[slot]) {
    case 3:
    case 2:
        empty = 0;
        for (i = 0; i < 99; i++) {
            switch (D_011F3300->dirstatus[slot][i]) {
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

