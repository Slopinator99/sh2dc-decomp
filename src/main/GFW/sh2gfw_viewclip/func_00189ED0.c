/* CFLAGS: -O2,p */
/* */
#include "types.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI))); extern QuadWordU D_002D73E0;
#pragma global_optimizer off
void sh2gfw_init_vctagbuf(void *vc) { QuadWordU w; QuadWordU v = D_002D73E0; QuadWordU *a = vc; w = v; a[0] = v; a[1] = w; a[2] = w; a[3] = w; }
