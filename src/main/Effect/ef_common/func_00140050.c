/* CFLAGS: -O1,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s64 x00;
    /* 0x08 */ s64 x08;
} Unk140050;
void EFCTGetGiftag(u32 arg0, Unk140050 *arg1) {
    switch (arg0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        arg1->x00 = 0xC400000000008000ULL;
        arg1->x08 = 0x412412C12C12ULL;
        break;
    }
}
