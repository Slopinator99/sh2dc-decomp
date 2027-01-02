/* RoomEffect14_Initialize: a name of ours, the original name is not known */
#include "common.h"

int RoomEffect14_Initialize(void *p) {
    S32(p, 0x10) = 0;
    return 1;
}
