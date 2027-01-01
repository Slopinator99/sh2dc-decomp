/* CFLAGS: -O2,p */
#include "sub_character.h"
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
void player_flg_on();
void lower_rsrun_2d();
void shCharacterAnimeSpeedAdd_();
float ItemAmpolueEfficacy(void);
void PlayerSetAttackWithRunIsOk();
s32 func_002C1C60(f32);
extern char d[];
extern int D_003FF804;
extern u8 D_003FFC0A;
extern int D_003FFC94;
extern float D_003FFD10;
extern int D_003FFD18;
extern u8 D_003FF7E4;
extern f32 D_003FFBFC;
extern u8 D_003FFCA9;

void lower_rsrun_2d(SubCharacter *p) {
    f32 var_f1;
    f32 var_f1_2;
    f32 lim;

    if (ItemAmpolueEfficacy() == 0.0f) {
        D_003FFC94 += D_003FFD18;
    }
    switch (D_003FFC0A) {
    case 0:
        var_f1 = p->spd + (6.0f * D_003FFD10);
        p->spd = var_f1;
        lim = 3.8f;
        if (!(var_f1 <= lim)) {
            var_f1 = lim;
        }
        p->spd = var_f1;
        break;
    case 1:
        var_f1_2 = 3.8f * D_003FFBFC;
        switch (D_003FF7E4) {
        case 0:
            break;
        case 1:
            var_f1_2 *= 0.9f;
            break;
        }
        p->spd = var_f1_2;
        shCharacterAnimeSpeedAdd_(p, 2, func_002C1C60(1536.0f * -(1.0f - D_003FFBFC)));
        break;
    }
    p->spd_org = p->spd;
    PlayerSetAttackWithRunIsOk();
    if (D_003FFCA9 == 0) {
        player_flg_on(&D_003FF804, 0x20000);
    }
}
