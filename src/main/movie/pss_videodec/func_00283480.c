/* CFLAGS: -O2,p */
/* videoDecAbort (src/movie/pss_videodec.c, beta debug symbols, exact) */
#include "movie/pss.h"
void videoDecAbort(VideoDec *p)
{
    p->state = 1;
}
