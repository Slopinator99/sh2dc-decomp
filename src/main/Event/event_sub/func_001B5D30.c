/* CFLAGS: -O2,p */
/* EvSubItemGetAndAnim (src/Event/event_sub.c, beta debug symbols, align) */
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
SubCharacter* func_0011ED60();
void func_001208A0();
void func_00120940();
int func_00120A10();
int func_00198A60(int sd_no, float volume, int stereo);
void func_001B74E0();
void func_001BE010();
void func_001C4030();
int func_001C42C0();
int func_001D16A0();
int func_00279410();
extern int D_003FF780;
extern int D_01137710;
extern int D_01137718;
extern char D_011C1E80[];
M2C_UNK func_0011FF20();
M2C_UNK func_002794A0();
extern u16 D_002E30D0[];
extern s32 D_01137708;
extern f32 D_01137C58;

s32 func_001B5D30(s32 kind, s32 message) {
    SubCharacter *c;

    switch (D_01137718) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        D_01137C58 = M2C_FIELD(D_003FF780, f32 *, 0x24);
        c = func_0011ED60(D_002E30D0[kind], 0);
        if ((c != NULL) && ((D_01137C58 - c->pos.y) < 100.0f)) {
            func_002794A0(0x4E21);
            D_01137718 = 9;
        } else {
            func_002794A0(0x65);
            D_01137718 = 0xA;
        }
        break;
    case 9:
        if (D_01137710 != 0) {
            D_01137708 = 0;
            D_01137718 = 0xB;
        } else if (func_00279410() != 0) {
            func_001208A0(D_003FF780);
            D_01137718 = 0xA;
        }
        break;
    case 10:
        func_001C4030(D_011C1E80, message & 0xFFFF);
        func_00198A60(0x2B21, 1.0f, 0);
        D_01137718 = 3;
        break;
    case 3:
        if ((func_001C42C0() == -2) || (D_01137710 != 0)) {
            func_001B74E0(kind);
            func_001BE010();
            c = func_0011ED60(D_002E30D0[kind], 0);
            if ((c != NULL) && ((D_01137C58 - c->pos.y) < 100.0f)) {
                func_00120940(D_003FF780);
                D_01137718 = 8;
            } else {
                D_01137718 = 0xB;
            }
            if (c != NULL) {
                func_001D16A0(c, 0, 0);
            }
        }
        break;
    case 8:
        if ((func_00120A10(D_003FF780) != 0) || (D_01137710 != 0)) {
            D_01137718 = 0xB;
        }
        break;
    case 11:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
