/* definitions of movie/pss_cscvu1.c that several of its functions use (names of ours where the beta has none) */
#ifndef MOVIE_PSS_CSCVU1_LOCAL_H
#define MOVIE_PSS_CSCVU1_LOCAL_H

#include "types.h"

typedef struct { unsigned char y[16][16]; unsigned char cb[8][8]; unsigned char cr[8][8]; } Img;
typedef struct { int pad[8]; } Pkt __attribute__((aligned(16)));

#endif
