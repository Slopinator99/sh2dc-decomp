typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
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
int func_0013D2B0();
void func_0014AE00(float a, float b, float c, float d);
int func_001B8E10();
extern int D_0058B2DC;
extern Stage_Data* D_011377A0;
extern s32 D_0058B334;

void func_0014AE60(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s0;

    var_s0 = 0;
    temp_v1 = D_011377A0->glb_crd;
    switch (temp_v1) {
    case 3:
        func_0014AE00(-20500.0f, 86000.0f, -15000.0f, 92500.0f);
        func_0014AE00(-20000.0f, 40000.0f, -4000.0f, 57000.0f);
        func_0014AE00(-100000.0f, 60000.0f, -80000.0f, 100000.0f);
        break;
    case 16:
        temp_v0 = func_001B8E10();
        switch (temp_v0) {
        case 0xC8:
            func_0014AE00(-63500.0f, 103300.0f, -61500.0f, 104700.0f);
            break;
        case 0xCC:
            func_0014AE00(58000.0f, -59800.0f, 58800.0f, -56000.0f);
            break;
        }
        var_s0 = 2;
        break;
    default:
        temp_v0_2 = func_001B8E10();
        switch (temp_v0_2) {
        case 0xBB:
        case 0xB8:
        case 0x65:
        case 0x30:
            var_s0 = 1;
            break;
        case 0x68:
        case 0x51:
        case 0x4C:
        case 0x4B:
        case 0x3A:
        case 0x39:
        case 0x1A:
        case 0x18:
        case 0x17:
            var_s0 = 2;
            break;
        case 0x27:
            var_s0 = 4;
            break;
        case 0x15:
            func_0014AE00(-103400.0f, 8700.0f, -102200.0f, 10800.0f);
            break;
        case 0x1F:
            func_0014AE00(55500.0f, 8000.0f, 57200.0f, 12000.0f);
            break;
        case 0x7:
            func_0014AE00(82000.0f, -71300.0f, 85000.0f, -68000.0f);
            break;
        case 0x83:
            func_0014AE00(56400.0f, -101000.0f, 57400.0f, -99000.0f);
            func_0014AE00(62600.0f, -101000.0f, 63600.0f, -99000.0f);
            break;
        case 0x84:
            func_0014AE00(60000.0f, 99000.0f, 65000.0f, 100400.0f);
            break;
        case 0x92:
            func_0014AE00(-20800.0f, 18400.0f, -19200.0f, 22800.0f);
            break;
        case 0x99:
            func_0014AE00(-64000.0f, 20800.0f, -63200.0f, 23500.0f);
            func_0014AE00(-60750.0f, 20750.0f, -59250.0f, 25600.0f);
            break;
        case 0xB2:
        case 0xA0:
            func_0014AE00(60000.0f, -19400.0f, 60750.0f, -16800.0f);
            func_0014AE00(61200.0f, -19400.0f, 62000.0f, -16800.0f);
            break;
        case 0xB5:
        case 0xA3:
            func_0014AE00(16000.0f, 20000.0f, 16800.0f, 22600.0f);
            break;
        case 0xA8:
            func_0014AE00(-20800.0f, -60000.0f, -19200.0f, -55600.0f);
            func_0014AE00(-16000.0f, -59200.0f, -14700.0f, -58000.0f);
            break;
        }
        break;
    }
    if (var_s0 & 1) {
        D_0058B2DC |= 2;
    } else {
        D_0058B2DC &= ~2;
        D_0058B334 = 0;
    }
    if ((var_s0 & 2) || (func_0013D2B0() == 0)) {
        D_0058B2DC |= 4;
    } else {
        D_0058B2DC &= ~4;
    }
    if (var_s0 & 4) {
        D_0058B2DC |= 0x10;
        return;
    }
    D_0058B2DC &= ~0x10;
}
