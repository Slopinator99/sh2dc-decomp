/* CC: ee-gcc -O2 -G0 */
/* scePadInfoAct (libpad): named after the public Sony SDK function that does the same */
typedef struct { void *dma; void *q; int b, c; int open; int d, e; } S;
typedef struct { char pad[0x30]; unsigned char act[6][4]; char pad2[0x1C]; unsigned char x64; char p65[5]; unsigned char nact; char p6b[7]; unsigned char x72; } P;
extern S D_01F23E90[][4];
P *padGetLatestData(int, int);
int scePadInfoAct(int port, int slot, int actno, int term)
{
    P *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = padGetLatestData(port, slot);
    if (p->x72 != 1)
        return 0;
    if (p->x64 < 2)
        return 0;
    if (actno >= p->nact)
        return 0;
    if (actno == -1)
        return p->nact;
    switch (term) {
    case 1:
        return p->act[actno][0];
    case 2:
        return p->act[actno][1];
    case 3:
        return p->act[actno][2];
    case 4:
        return p->act[actno][3];
    }
    return 0;
}
