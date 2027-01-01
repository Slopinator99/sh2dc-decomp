/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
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
void sh2shd_renew_char_man_parallel(SHADOW_CHAR_MAN* man, float* virtual_light_position);
s32 func_002BDB88();
s32 func_002BDCD0();

void sh2shd_renew_char_man_parallel(SHADOW_CHAR_MAN *man, f32 *virtual_light_position) {
    u8 sp50[0x40] __attribute__((aligned(16)));
    f32 *temp_a0;
    s32 var_s0;
    s32 temp_s1;

    var_s0 = 0;
    while (var_s0 < man->obj_num) {
        temp_s1 = var_s0 * 0x70;
        temp_a0 = (float *)((s8 *)(*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + temp_s1);
        shCharacterGetPartsMatrixForShadow(temp_a0, man->kind, man->id, M2C_FIELD(temp_a0, s16 *, 0x6C));
        func_002BDCD0(sp50, (s8 *)(*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + temp_s1);
        func_002BDB88((s8 *)(*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + temp_s1 + 0x40, sp50, virtual_light_position);
        *(s32 *)(temp_s1 + (s32)(*(Q_WORDDATA * *)&man->drop_shadow_matrix[3][1]) + 0x50) = 0x461C4000;
        var_s0 += 1;
    }
}
