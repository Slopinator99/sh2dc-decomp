/* CFLAGS: -O1,p */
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
void func_00120D20();

typedef struct {
    u8 pad0[4];
    s32 base;
    s32 cur;
    u8 padC[8];
    s32 size;
    s32 counter;
    s32 frac;
    u8 pad20[0xC];
    u16 frame;
    s16 frame2;
    u8 pad30[8];
    u8 *info;
} AnimeCtl;

void func_00120D20(SubCharacter *scp, u32 type, s32 counter) {
    AnimeCtl *a;

    switch (type) {
    case 0:
    case 2:
        a = (AnimeCtl *)((u8 *)scp + 0x280);
        break;
    case 1:
        a = (AnimeCtl *)((u8 *)scp + 0x1F0);
        break;
    }
    a->counter = counter;
    a->frame = a->frame2 = counter >> 12;
    a->frac = counter % 0x1000;
    a->cur = a->base + a->size * (*(u16 *)(a->info + 6) + a->frame);
}
