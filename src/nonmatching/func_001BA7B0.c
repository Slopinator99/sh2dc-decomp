#pragma fast_fptosi on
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
int func_001B8E60(int glb_crd, float pos_x, float pos_z);
int func_001BA7B0(int* ret, int glb_crd, float pos_x, float pos_z);
int func_001BAAB0();
extern Stage_Data* D_011377A0;
extern M2C_UNK D_002E3230;
extern M2C_UNK D_002E3590;
extern M2C_UNK D_002E35F0;
extern M2C_UNK D_002E36D0;
extern M2C_UNK D_002E3800;
extern M2C_UNK D_002E3820;

s32 func_001BA7B0(s32 *ret, s32 glb_crd, f32 pos_x, f32 pos_z) {
    M2C_UNK *var_v1_3;
    s16 temp_v0;
    s16 var_a0_4;
    s32 temp_a1;
    s32 temp_s0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;

    var_s1 = glb_crd;
    if (var_s1 == 0) {
        var_s1 = D_011377A0->glb_crd;
    }
    var_a0 = 0;
loop_4:
    if (var_a0 < 4) {
        ret[var_a0] = 0;
        var_a0 += 1;
        goto loop_4;
    }
    temp_s0 = func_001B8E60(var_s1, pos_x, pos_z);
    if (func_001BAAB0(var_s1) == 0) {
        var_a0_2 = 0;
loop_8:
        if (var_a0_2 < 4) {
            ret[var_a0_2] = (var_s1 << 0x10) | *(var_a0_2 + (&D_002E3230 + (temp_s0 * 4)));
            var_a0_2 += 1;
            goto loop_8;
        }
        return 0;
    }
    if (!(pos_x < 0.0f)) {
        var_v1 = 1;
    } else {
        var_v1 = -1;
    }
    var_a0_3 = var_v1 + M2C_BITWISE(s32, (pos_x / 20000.0f));
    if (!(pos_z < 0.0f)) {
        var_v1_2 = 1;
    } else {
        var_v1_2 = -1;
    }
    var_v0 = var_v1_2 + M2C_BITWISE(s32, (pos_z / 20000.0f));
    if (var_a0_3 > 0) {
        var_a0_3 -= 1;
    }
    if (var_v0 > 0) {
        var_v0 -= 1;
    }
    temp_a1 = var_v0 + 0x10 + ((var_a0_3 + 0x10) << 5);
    switch (var_s1) {
    default:
        var_v1_3 = &D_002E3590;
        var_a2 = 0x17;
        break;
    case 2:
        var_v1_3 = &D_002E35F0;
        var_a2 = 0x37;
        break;
    case 3:
        var_v1_3 = &D_002E36D0;
        var_a2 = 0x4C;
        break;
    case 4:
        var_v1_3 = &D_002E3800;
        var_a2 = 6;
        break;
    case 17:
        var_v1_3 = &D_002E3820;
        var_a2 = 0xE;
        break;
    }
    var_a0_4 = 0;
loop_31:
    if (var_a2 != 0) {
        if (var_a2 < 2) {
            var_a2 = 0;
        } else {
            var_a2 = (var_a2 + 1) >> 1;
        }
        temp_v0 = M2C_FIELD(var_v1_3, s16 *, 0);
        if (temp_v0 < temp_a1) {
            var_v1_3 -= var_a2 * 4;
            goto loop_31;
        }
        if (temp_a1 < temp_v0) {
            var_v1_3 += var_a2 * 4;
            goto loop_31;
        }
        if (temp_v0 == temp_a1) {
            var_a0_4 = M2C_FIELD(var_v1_3, s16 *, 2);
        } else {
            goto loop_31;
        }
    }
    *ret = (var_s1 << 0x10) | var_a0_4;
    return 1;
}
