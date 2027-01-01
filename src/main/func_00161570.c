#include "types.h"
#include "version.h"
#include "enemy_work.h"

typedef struct EnANIME_DATA EnANIME_DATA;
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
union _anon_bg_chara_1
{
	_CL_VHIT_WALL wall;
	_CL_VHIT_CHARA chara;
};
struct _anon_bg_chara_5
{
	float d[4][4];
};
struct _anon_bg_chara_2
{
	float x;
	float y;
	float z;
	float w;
};
struct EnANIME_DATA
{
	unsigned short Anime;
	unsigned char Loop;
};
struct _anon_anime_1
{
	float x;
	float y;
	float z;
	float w;
};
struct _anon_anime_0
{
	float d[4][4];
};
void enAnimeSet();
void enAnimeSetDirectFrame();
void enAnimeRestart();
void enPAPSetMoveCount();
extern EnANIME_DATA EnPAPAnime[33];

void func_00161570(EnLOCAL_DATA *arg0, s32 arg1) {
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
