/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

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
void shCharacterGetPartsMatrixForShadow(float mat[4], unsigned short kind, unsigned short id, unsigned int parts_name);
void sh2shd_renew_char_man_for_spot(SHADOW_CHAR_MAN *, f32 *, SHADOW_ENV *);
s32 sceVu0ApplyMatrix();
s32 sceVu0InversMatrix();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x6C];
    /* 0x6C */ s16 x6C;
} Unk193360;
void sh2shd_renew_char_man_for_spot(SHADOW_CHAR_MAN *man, f32 *spot_pos, SHADOW_ENV *shadow_env) {
    u8 sp60[0x40] __attribute__((aligned(16)));
    Unk193360 *temp_a0;
    s32 temp_s1;
    s32 var_s0;

    var_s0 = 0;
    while (var_s0 < man->obj_num) {
        temp_s1 = var_s0 * 7;
        temp_a0 = (Unk193360 *)((float *)((*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + temp_s1));
        shCharacterGetPartsMatrixForShadow((float *)temp_a0, man->kind, man->id, temp_a0->x6C);
        sceVu0InversMatrix(sp60, (*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + temp_s1);
        sceVu0ApplyMatrix((*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + temp_s1 + 4, sp60, spot_pos);
        *(f32 *)((u8 *)(temp_s1 * 16) + (u32)(*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + 0x50) = shadow_env->leng;
        *(s32 *)((u8 *)(temp_s1 * 16) + (u32)(*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + 0x54) = shadow_env->clip_kind;
        var_s0 += 1;
    }
}
