/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef struct Enemy_List Enemy_List;
typedef struct Event_List Event_List;
typedef struct Item_List Item_List;
typedef struct Model_List Model_List;
typedef struct Stage_Data Stage_Data;
typedef struct _AnimeInfo _AnimeInfo;
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
typedef struct _anon_m3_play_common_0 _anon_m3_play_common_0;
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
struct Enemy_List
{
	short kind;
	short id;
	int pos_x;
	int pos_z;
	short pos_y;
	short rot_y;
	short status;
	unsigned short condition;
};
struct Event_List
{
	int flag;
	int cond;
	int rslt0;
	int rslt1;
};
struct Item_List
{
	float pos_x;
	float pos_z;
	unsigned short pos_y;
	unsigned short rot_y;
	unsigned int st;
};
struct Model_List
{
	short kind;
	short id;
	short flag_off;
	short flag_on;
	float pos[4];
	float rot[4];
};
struct Stage_Data
{
	Event_List* ev_list;
	unsigned char* ev_pos;
	int(*ev_prog)();
	Item_List* gi_list;
	Model_List* mdl_list;
	Enemy_List* en_list;
	void(*stage_init)();
	void(*room_init)();
	void(*alltime_func)();
	int glb_crd;
	int pc_model;
	_AnimeInfo* stg_anim_info;
	int(*bgm_control)();
	_anon_m3_play_common_0* gfw_func;
	int(*chara_data_clear)();
	void(*sound_call_after_load)();
	int reserve_11;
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
struct _anon_m3_play_common_0
{
	void(*SpecDraw)();
	void(*PreDraw)();
	void(*PostDraw)();
	void(*CharaDraw_Hook)();
};
int l_anime_flg_on();
void shCharacterAnimeSpeedAdd();
void shCharacterAnimeSpeedAdd_();
void shCharacterAnimeSpeedAddY_();
int clPermitColumnExpansion();
extern unsigned char D_003FF7F1;
extern float D_003FFC78;
extern float D_003FFC7C;
extern unsigned char D_003FFCAC;
extern char D_003FFCB6;
extern Stage_Data* stage;
extern float D_011C18B0;
extern s8 D_003FF7E4;
extern s8 D_003FFCA9;
extern s8 D_003FFCBC;

void func_00201720(SubCharacter *arg0) {
    f32 temp_f0;
    s32 temp_v1;

    if (clPermitColumnExpansion() == 0) {
        D_003FF7E4 = 2;
    } else {
        switch (stage->glb_crd) {
        case 1:
        case 2:
        case 3:
        case 5:
            D_003FF7E4 = 0;
            break;
        default:
            D_003FF7E4 = 1;
            break;
        }
    }
    shCharacterAnimeSpeedAdd(arg0, 0);
    if (D_003FFCAC == 8) {
        if (l_anime_flg_on(4) == 0) {
            shCharacterAnimeSpeedAddY_(arg0, 2, -0x100);
            shCharacterAnimeSpeedAddY_(arg0, 1, -0x100);
        }
        if ((D_003FFCB6 == -1) && (D_003FF7F1 >= 8) && (D_003FF7F1 < 0xC)) {
            shCharacterAnimeSpeedAdd_(arg0, 2, -0x200);
            shCharacterAnimeSpeedAdd_(arg0, 1, -0x200);
        }
    }
    D_003FFCA9 = 0;
    D_003FFCBC = 0;
    if ((D_003FF7F1 >= 0xC) && (D_003FF7F1 < 0x11)) {
        D_003FFC78 += D_011C18B0;
    } else {
        D_003FFC78 = 0.0f;
    }
    if (D_003FFC7C) {
        temp_f0 = D_003FFC7C - D_011C18B0;
        D_003FFC7C = temp_f0;
        if (temp_f0 < 0.0f) {
            D_003FFC7C = 0.0f;
        }
    }
}
