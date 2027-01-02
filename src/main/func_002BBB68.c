/* CC: ee-gcc -O2 -G0 */
/* scePadInfoComb (libpad): named after the public Sony SDK function that does the same */
#include "sce/libpad_types.h"
typedef struct {
    char pad[0x30];
    unsigned char act[4][4];
    unsigned char comb[4][4];
    unsigned short mode[8];
    int size;
    unsigned char x64, id, x66, x67, nmode, curmode, nact, ncomb;
    unsigned char x6c[4];
    unsigned char state, req_state, x72;
} P;
extern PadSlot D_01F23E90[][4];
P *padGetLatestData(int, int);
int scePadInfoComb(int port, int slot, int no, int term)
{
    P *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = padGetLatestData(port, slot);
    if (p->x72 != 1)
        return 0;
    if (p->x64 < 2)
        return 0;
    if (no == -1)
        return p->ncomb;
    if (no >= p->ncomb)
        return 0;
    switch (term) {
    case -1:
        return p->comb[no][0];
    case 0:
        return p->comb[no][1];
    case 1:
        return p->comb[no][2];
    case 2:
        return p->comb[no][3];
    }
    return 0;
}
