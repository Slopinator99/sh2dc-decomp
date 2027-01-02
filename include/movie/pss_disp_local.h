/* definitions of movie/pss_disp.c that several of its functions use (names of ours where the beta has none) */
/* for files built with ee-gcc */
#ifndef MOVIE_PSS_DISP_LOCAL_H
#define MOVIE_PSS_DISP_LOCAL_H

#include "types.h"
typedef int u_long128 __attribute__((mode(TI)));

typedef struct { unsigned int *pCurrent; u_long128 *pBase; u_long128 *pDmaTag; unsigned int *pVifCode; } sceVif1Packet;

#endif
