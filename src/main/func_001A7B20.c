/* shadowIsSkipRoom: a name of ours, the original name is not known */
#include "version.h"
int *drawEnvGetCurrent(void);

int shadowIsSkipRoom(void) {
    switch (*drawEnvGetCurrent()) {
    case 0x90016:
    case 0xA0079:
    case 0xA007D:

#ifndef VERSION_2001
    case 0x100025:
#endif
        return 0;
    }
    return 1;
}
