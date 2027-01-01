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
void func_00117FA0(SubCharacter* p, float* spd);
void func_001186F0();
void func_00201B40();
extern f32 D_003FFBF4;
extern u8 D_003FFC0A;
extern unsigned char D_003FFCAC;
extern float D_003FFD48;
extern u8 D_003FFAAD;

void func_001186F0(SubCharacter *p) {
    f32 sp2C;
    f32 var_f1;

    if (D_003FFCAC == 8) {
        func_00117FA0(p, &sp2C);
    } else {
        switch (D_003FFC0A) {
        case 1:
            sp2C = 2.4f * D_003FFBF4;
            break;
        case 0:
            sp2C = 2.4f;
            break;
        }
        if (D_003FFAAD != 0) {
            sp2C *= 1.5f;
        }
    }
    func_00201B40(p);
    var_f1 = p->rot.y + (sp2C * D_003FFD48);
    p->rot.y = (var_f1 > 3.1415927f) ? var_f1 - 6.2831855f : ((var_f1 < -3.1415927f) ? 6.2831855f + var_f1 : var_f1);
}
