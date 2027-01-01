/* HumanRPJMSFunction (src/Chacter/m3_rpjames.c, beta debug symbols, exact) */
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
int sh2gfw_Set_JMSequip();
int HumanRPJMSInit();
extern char d[];
extern SubCharacter *D_003FF780;
extern unsigned char pad[32][2];
extern s32 D_003FFC58;
extern s32 D_003FFC5C;
extern s32 D_003FFC60;
extern s32 D_011F5318;
extern f32 D_011F5320;

void HumanRPJMSFunction(SubCharacter *arg0) {
    f32 temp_f1;
    u32 temp_a1;

    temp_a1 = arg0->step;
    switch (temp_a1) {
    case 0:
        HumanRPJMSInit(arg0);
        arg0->step += 1;
        return;
    case 1:
        sh2gfw_Set_JMSequip(arg0, D_003FFC60, D_003FFC5C, D_003FFC58);
        switch (D_011F5318) {
        case 0:
            arg0->pos.x = D_011F5320 + (D_011F5320 - D_003FF780->pos.x);
            arg0->pos.y = D_003FF780->pos.y;
            arg0->pos.z = D_003FF780->pos.z;
            arg0->rot.y = -D_003FF780->rot.y;
            return;
        case 1:
            arg0->pos.x = D_003FF780->pos.x;
            arg0->pos.y = D_011F5320 + (D_011F5320 - D_003FF780->pos.y);
            arg0->pos.z = D_003FF780->pos.z;
            arg0->rot.y = D_003FF780->rot.y;
            arg0->rot.z = 3.1415927f;
            return;
        case 2:
            arg0->pos.x = D_003FF780->pos.x;
            arg0->pos.y = D_003FF780->pos.y;
            arg0->pos.z = D_011F5320 + (D_011F5320 - D_003FF780->pos.z);
            temp_f1 = D_003FF780->rot.y;
            if (!(temp_f1 < 0.0f)) {
                arg0->rot.y = 3.1415927f - temp_f1;
                return;
            }
            arg0->rot.y = -3.1415927f - temp_f1;
            return;
        }
        break;
    }
}
