/* CC: ee-gcc -O2 -G0 */
/* scePadSetActDirect (libpad): named after the public Sony SDK function that does the same */
#include "version.h"
typedef struct { int a, n, size; unsigned char data[6]; } Q;
typedef struct { int a; Q *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *padGetLatestData(int, int);
int padSendActData(int, int);
int scePadSetActDirect(int port, int slot, unsigned char *data)
{
    Q *q;
    int i;

    if (padGetLatestData(port, slot)[0x72] != 1)
        return 0;
    q = D_01F23E90[port][slot].q;
    for (i = 0; i < 6; i++)
        q->data[i] = data[i];
    V2001(q->n = 1, q->size = 6);
    V2001(q->size = 6, q->n = 1);
#ifdef VERSION_2001
    padSendActData(port, slot);
#else
    if (padSendActData(port, slot) != 1)
        return 0;
#endif
    return 1;
}
