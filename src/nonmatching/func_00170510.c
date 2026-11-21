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
typedef struct FOG_OBJ_DATA FOG_OBJ_DATA;
typedef union _anon_bg_chara_0 _anon_bg_chara_0;
typedef struct shAttackInfo shAttackInfo;
typedef struct shBattleFight shBattleFight;
typedef struct shBattleShot shBattleShot;
struct FOG_OBJ_DATA
{
	float pos[4];
	float mv[4];
	int type;
	float rer;
	unsigned long long id;
};
struct shBattleShot
{
	float test_a;
	float test_b;
	float test_c;
};
struct shBattleFight
{
	float test_a;
	float test_b;
	float test_c;
};
union _anon_bg_chara_0
{
	shBattleFight fight;
	shBattleShot shot;
};
struct shAttackInfo
{
	unsigned short id;
	unsigned short kind;
	float ap;
	float sp;
	float min_range;
	float max_range;
	_anon_bg_chara_0 hit_check;
	unsigned char atk_start;
	unsigned char atk_end;
	unsigned char sd;
	unsigned char eff;
};
FOG_OBJ_DATA* func_00170510();
extern shAttackInfo D_005B8310[66];
extern short D_005BA3E8;

FOG_OBJ_DATA *func_00170510(u64 ID) {
    s32 var_a1;
    shAttackInfo *var_v0;

    var_v0 = D_005B8310;
    var_a1 = D_005BA3E8;
loop_4:
    if (var_a1 <= 0) {
        return NULL;
    }
    if (M2C_FIELD(var_v0, s64 *, 0x28) == ID) {
        return (struct FOG_OBJ_DATA *)(var_v0);
    }
    var_v0 += 0x30;
    var_a1 -= 1;
    goto loop_4;
}
