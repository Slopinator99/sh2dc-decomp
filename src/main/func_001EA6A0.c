/* itemReadPictures: a name of ours, the original name is not known */
#include "version.h"

extern unsigned char D_0123626C; /* 1: Born From a Wish */
extern char D_003D3E90[], D_003D26E0[];
void *gameGetReadBuffer(void);
void FcRead(void *, void *);

void itemReadPictures(void) {
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        FcRead(D_003D3E90, gameGetReadBuffer());
    } else {
        FcRead(D_003D26E0, gameGetReadBuffer());
    }
#else
    FcRead(D_003D3E90, gameGetReadBuffer());
#endif
}
