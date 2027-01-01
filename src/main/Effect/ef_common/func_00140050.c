/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void EFCTGetGiftag(u32 arg0, s8 *arg1) {
    switch (arg0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        M2C_FIELD(arg1, s64 *, 0) = 0xC400000000008000ULL;
        M2C_FIELD(arg1, s64 *, 8) = 0x412412C12C12ULL;
        break;
    }
}
