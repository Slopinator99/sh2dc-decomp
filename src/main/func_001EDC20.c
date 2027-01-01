/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct Enemy_List Enemy_List;
typedef struct Event_List Event_List;
typedef struct Item_List Item_List;
typedef struct Model_List Model_List;
typedef struct Stage_Data Stage_Data;
typedef struct _AnimeInfo _AnimeInfo;
typedef struct _anon_m3_play_common_0 _anon_m3_play_common_0;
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
struct _anon_m3_play_common_0
{
	void(*SpecDraw)();
	void(*PreDraw)();
	void(*PostDraw)();
	void(*CharaDraw_Hook)();
};
void enEfctClear();
void vcInitCamera();
void map_DATA_LOAD();
int RoomNameJms();
int RoomName(int glb_crd, float pos_x, float pos_z);
int BgIsOut();
void ConnectCharaWorkAdminOut();
void ConnectCharaWorkAdminIn();
void ConnectCharaWorkAdminClear();
void EFCTDelRainDrop();
void func_00214BB0();
void CharaDataLoadRoom();
void HH_Class_Object_Initialize();
unsigned int HH_Effect_Object_Texture_DesignateEntryLevel_Initialize();
void loadBgCAM_vcReset();
extern f32 D_01101980;
extern Stage_Data* stage;
extern u32 D_011377B0;
s32 func_001138A0();
s32 func_0020E8D0();
s32 func_00214B10();
extern f32 D_011C1460;
extern f32 D_011C1468;

s32 func_001EDC20(void) {
    s32 temp_v0;
    void (*temp_v0_2)();
    void *d;
    void *s;

    CharaDataLoadRoom(RoomName(0, D_011C1460, D_011C1468));
    map_DATA_LOAD(0);
    HH_Effect_Object_Texture_DesignateEntryLevel_Initialize(3);
    HH_Class_Object_Initialize();
    ConnectCharaWorkAdminClear();
    if (BgIsOut(stage->glb_crd) == 0) {
        ConnectCharaWorkAdminIn();
    } else {
        ConnectCharaWorkAdminOut(0);
    }
    func_001138A0();
    if ((D_011377B0 >> 0xF) & 1) {
        func_0020E8D0();
    }
    d = &D_01101980;
    s = &D_011C1460;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    enEfctClear();
    vcInitCamera(NULL);
    loadBgCAM_vcReset();
    EFCTDelRainDrop();
    func_00214BB0();
    temp_v0 = RoomNameJms();
    switch (temp_v0) {
    case 0x71:
    case 0x68:
    case 0x69:
    case 0x6B:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x80:
    case 0x82:
    case 0x85:
        func_00214B10(4, 0);
        break;
    case 0xAE:
    case 0xB8:
    case 0xB9:
    case 0xB1:
    case 0xB2:
    case 0xB3:
    case 0xB4:
    case 0xB5:
        func_00214B10(4, 1);
        break;
    }
    temp_v0_2 = stage->room_init;
    if (temp_v0_2 != NULL) {
        temp_v0_2();
    }
    return 1;
}
