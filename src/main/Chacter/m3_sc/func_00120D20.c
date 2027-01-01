/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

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
void shCharacterAnimeCounterSet_();

typedef struct {
    u8 pad0[4];
    s32 base;
    s32 cur;
    u8 padC[8];
    s32 size;
    s32 counter;
    s32 frac;
    u8 pad20[0xC];
    u16 frame;
    s16 frame2;
    u8 pad30[8];
    u8 *info;
} AnimeCtl;

void shCharacterAnimeCounterSet_(SubCharacter *scp, u32 type, s32 counter) {
    AnimeCtl *a;

    switch (type) {
    case 0:
    case 2:
        a = (AnimeCtl *)((u8 *)scp + 0x280);
        break;
    case 1:
        a = (AnimeCtl *)((u8 *)scp + 0x1F0);
        break;
    }
    a->counter = counter;
    a->frame = a->frame2 = counter >> 12;
    a->frac = counter % 0x1000;
    a->cur = a->base + a->size * (*(u16 *)(a->info + 6) + a->frame);
}
