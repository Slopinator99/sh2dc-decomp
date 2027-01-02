/* enPAPAnimeSet: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sh2_types.h"

void enAnimeSet();
void enAnimeSetDirectFrame();
void enAnimeRestart();
void enPAPSetMoveCount();
extern EnANIME_DATA EnPAPAnime[33];

void enPAPAnimeSet(EnLOCAL_DATA *arg0, s32 arg1) {
    if (V2001S((arg1 < 0) ||, (arg1 < 0) ||, )  (arg1 == arg0->anim)) {
        enAnimeRestart(arg0);
        if (arg1 == 2) {
            enPAPSetMoveCount(arg0);
        }
        return;
    }
    if (arg1 != 0x1A) {
        enAnimeSet(arg0, arg1, EnPAPAnime[arg1].Anime);
    } else {
        enAnimeSetDirectFrame(arg0, arg1, EnPAPAnime[arg1].Anime, -1);
    }
    if (arg1 == 2) {
        enPAPSetMoveCount(arg0);
    }
    if ((arg1 >= 0xE) && (arg1 < 0x1C)) {
        arg0->flag &= ~0x400;
        return;
    }
    arg0->flag |= 0x400;
}
