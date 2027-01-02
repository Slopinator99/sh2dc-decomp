/* enEDBAnimeSet: the original name, found by its place between known functions and by its code */

#include "enemy_work.h"
#include "Enemy/en_types.h"

extern EnAnimeRow D_002D3270[];

void enAnimeRestart(EnLOCAL_DATA *, int);
void enAnimeSet(EnLOCAL_DATA *, int, int);

void enEDBAnimeSet(EnLOCAL_DATA *a0, int a1) {
    if (a1 == a0->anim) {
        enAnimeRestart(a0, a1);
    } else {
        enAnimeSet(a0, a1, D_002D3270[a1].h);
    }
}
