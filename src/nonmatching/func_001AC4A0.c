#include "common.h"

extern void *D_0113683C[4];
extern char D_0113684C[];
extern char D_01136854[];

void sh2shd_make_reftag_pool_outdoor_for_parallel(void *, void *);
void sh2shd_add_outdoor_to_kick_packet(void *, void *);

void make_bg_reftag_pool_and_kick_packet_for_parallel(void) {
    int i;

    for (i = 0; i < 4; i++) {
        void **q = &D_0113683C[i];

        if (*q != 0 && S16(*q, 6) == 4) {
            sh2shd_make_reftag_pool_outdoor_for_parallel(*q, D_0113684C);
            sh2shd_add_outdoor_to_kick_packet(*q, D_01136854);
        }
    }
}
