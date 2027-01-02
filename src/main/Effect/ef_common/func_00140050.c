/* CFLAGS: -O1,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s64 tag;
    /* 0x08 */ s64 regs;
} GifTagPair;
void EFCTGetGiftag(u32 arg0, GifTagPair *arg1) {
    switch (arg0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        arg1->tag = 0xC400000000008000ULL;
        arg1->regs = 0x412412C12C12ULL;
        break;
    }
}
