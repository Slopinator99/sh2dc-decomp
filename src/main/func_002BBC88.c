/* CC: ee-gcc -O2 -G0 */
/* scePadInfoMode (libpad): named after the public Sony SDK function that does the same */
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
int scePadInfoMode(int port, int slot, int term, int offs)
{
    P *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = padGetLatestData(port, slot);
    if (p->x72 != 1)
        return 0;
    if (p->req_state == 2)
        return 0;
    switch (term) {
    case 1:
        if (p->id == 0xF3)
            return 0;
        return p->id >> 4;
    case 2:
        if (p->x64 == 1)
            return 0;
        return p->mode[p->curmode];
    case 3:
        if (p->x64 == 1)
            return 0;
        return p->curmode;
    case 4:
        if (p->x64 == 1)
            return 0;
        if (offs == -1)
            return p->nmode;
        if (offs >= p->nmode)
            return 0;
        return p->mode[offs];
    }
    return 0;
}
