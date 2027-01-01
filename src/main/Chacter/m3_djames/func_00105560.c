/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef struct _AnimeInfo _AnimeInfo;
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
struct _AnimeInfo
{
	unsigned short name;
	unsigned short frame;
	short speed;
	unsigned short start;
	unsigned short end;
	unsigned char loop;
	char pad;
};
struct _anon_anime_0
{
	float d[4][4];
};
int HumanDJMSInit();
s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
void shCharacterAnimeSet(void *, s32, s32, void *, s32);
void DemoJamesCheckModelParts(SubCharacter *);
void DemoPlayerSetHeight(SubCharacter *);
extern _AnimeInfo D_003BE81C;

void HumanDJMSFunction(SubCharacter *arg0, u32 state) {
    switch (state = arg0->step) {
    case 0:
        HumanDJMSInit(arg0);
        shCharacterAnimeSet(arg0, 0, 0, &D_003BE81C, shCharacterGetAnimeAdrForDrama(arg0, 1));
        arg0->step += 1;
        return;
    case 1:
        DemoJamesCheckModelParts(arg0);
        DemoPlayerSetHeight(arg0);
        return;
    }
}
