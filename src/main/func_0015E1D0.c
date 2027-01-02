/* enNSEAnimeReset: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "Enemy/en_types.h"

extern EnAnimeRow D_002D3890[];

void enAnimeSet(int, int, int);
void enNSESetMoveCount(int);

void enNSEAnimeReset(int a0, int a1) {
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
