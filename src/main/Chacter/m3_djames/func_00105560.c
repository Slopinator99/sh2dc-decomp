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
int func_00105530();
s32 func_0011ECC0(SubCharacter *, s32);
void func_001202F0(void *, s32, s32, void *, s32);
void func_001053A0(SubCharacter *);
void func_00105610(SubCharacter *);
extern _AnimeInfo D_003BE81C;

void func_00105560(SubCharacter *arg0, u32 state) {
    switch (state = arg0->step) {
    case 0:
        func_00105530(arg0);
        func_001202F0(arg0, 0, 0, &D_003BE81C, func_0011ECC0(arg0, 1));
        arg0->step += 1;
        return;
    case 1:
        func_001053A0(arg0);
        func_00105610(arg0);
        return;
    }
}
