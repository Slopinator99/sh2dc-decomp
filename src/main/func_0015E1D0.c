/* enNSESetAnimeForce: a name of ours, the original name is not known */
#include "version.h"
typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E D_002D3890[];

void enAnimeSet(int, int, int);
void enNSESetMoveCount(int);

void enNSESetAnimeForce(int a0, int a1) {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (a1 >= 0)
#endif
    {
        enAnimeSet(a0, a1, D_002D3890[a1].h);
        if (a1 == 2) {
            enNSESetMoveCount(a0);
        }
    }
}
