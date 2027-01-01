/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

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
int func_001451B0();
void func_00145690();
int func_001456D0(EnLOCAL_DATA *, u8);
void func_00147230(EnLOCAL_DATA* dp, float delta);
void func_0015B9B0();
void func_0015BD80();
float func_0015BF00(void);
float func_0015BF70(void);
float func_0015BFC0(EnLOCAL_DATA* dp);
float func_0015C060(void);
void func_0015C250();
int func_00175770();
float func_001757A0(void);
s32 func_0015B6E0();

void func_0015A350(EnLOCAL_DATA *dp) {
    f32 r;

    if (func_001451B0(dp) != 0) {
        dp->mlv = 9;
        dp->slv = 0;
        return;
    }
    switch (dp->slv) {
    case 0:
        r = func_001757A0();
        if (r < func_0015BF00()) {
            if (dp->anim == 3) {
                func_0015B9B0(dp, 4);
            } else if ((dp->anim == 4) || (func_00175770() & 0x8000)) {
                func_0015B9B0(dp, 3);
            } else {
                func_0015B9B0(dp, 4);
            }
            func_0015BFC0(dp);
        } else {
            func_0015B9B0(dp, 2);
            dp->slv = 2;
            break;
        }
        func_00145690(dp);
        dp->slv += 1;
        break;
    case 1:
        func_001456D0(dp, (dp->anim == 3) ? V2001(0x2C, 0x26) : V2001(0x2D, 0x27));
        if (dp->anim_n == -1) {
            r = func_001757A0();
            if ((r < func_0015BF70()) && (func_0015B6E0(dp) == 3)) {
                dp->slv = 0;
            } else {
                dp->mlv = 6;
                dp->slv = 0;
            }
            return;
        }
        break;
    case 2:
        func_0015C250(dp);
        if (dp->anim_n == -1) {
            if (func_0015B6E0(dp) == 3) {
                dp->slv = 0;
            } else {
                dp->mlv = 6;
                dp->slv = 0;
                asm { nop }
            }
        }
        break;
    }
    func_00147230(dp, func_0015C060());
    func_0015BD80(dp);
}
