/* shCharacterSetHandler (src/Chacter/m3_sc.c, beta debug symbols, align) */
#include "version.h"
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
void shCharacterSetStayObjectLow();
void shCharacterSetItemScreenItemLow();
void shCharacterSetWorldScreenItemLow();
void shCharacterSetHumanAGLLow();
void shCharacterSetHumanRAGLLow();
void shCharacterSetObjectLow();
void shCharacterSetRObjectLow();
void shCharacterSetHumanDJMSLow();
void shCharacterSetHumanRDJMSLow();
void shCharacterSetHumanDMARLow();
void shCharacterSetHumanEDILow();
void shCharacterSetEnemyIKELow();
void shCharacterSetHumanLAULow();
void shCharacterSetEnemyMKNLow();
void shCharacterSetEnemyPAPLow();
void shCharacterSetEnemyREDLow();
void shCharacterSetPlayer();
void shCharacterSetHandler();
void shCharacterSetEnemySCULow();
void shCharacterSetWeaponLow();
void shCharacterSetEnemyEDBLow();
void shCharacterSetEnemyNSELow();
void shCharacterSetHumanMARLow();
void shCharacterSetEnemyTYULow();
void shCharacterSetEnemyBOSLow();
void shCharacterSetEnemyONILow();
void shCharacterSetObjectNIKLow();
void shCharacterSetEnemyARMLow();
void shCharacterSetHumanMRYLow();
void shCharacterSetHumanMXXLow();
void shCharacterSetHumanRPJMSLow();
void func_0023C6C0();
void shCharacterSetHumanBOTLow();
void shCharacterSetHumanINULow();
void shCharacterSetEnemyTY23Low();
extern char d[];
extern unsigned char pad[32][2];
M2C_UNK func_00279BA0();

void shCharacterSetHandler(SubCharacter *scp) {
    s16 temp_v1;
    s32 temp_a1;

    temp_v1 = scp->kind;
    switch (temp_v1) {
    case 0x100:
    case 0x101:
        shCharacterSetPlayer(scp);
        return;
    case 0x120:
    case 0x121:
        shCharacterSetHumanRPJMSLow(scp);
        return;
    case 0x102:
    case 0x103:
        shCharacterSetHumanDJMSLow(scp);
        return;
    case 0x122:
    case 0x123:
#ifndef VERSION_2001
    case 0x126:
#endif
        shCharacterSetHumanRDJMSLow(scp);
        return;
    case 0x104:
        shCharacterSetHumanLAULow(scp);
        return;
    case 0x105:
        shCharacterSetHumanMARLow(scp);
        return;
    case 0x106:
        shCharacterSetHumanDMARLow(scp);
        return;
    case 0x107:
        shCharacterSetHumanAGLLow(scp);
        return;
    case 0x127:
        shCharacterSetHumanRAGLLow(scp);
        return;
    case 0x108:
        shCharacterSetHumanEDILow(scp);
        return;
    case 0x109:
        shCharacterSetHumanMRYLow(scp);
        return;
    case 0x10A:
        shCharacterSetHumanMXXLow(scp);
        return;
    case 0x10B:
        shCharacterSetHumanBOTLow(scp);
        return;
    case 0x10D:
        shCharacterSetHumanINULow(scp);
        return;
#ifndef VERSION_2001
    case 0x10E:
        shCharacterSetPlayer(scp);
        return;
#endif
#ifndef VERSION_2001
    case 0x12E:
        shCharacterSetHumanRPJMSLow(scp);
        return;
#endif
    case 0x200:
        shCharacterSetEnemySCULow(scp);
        return;
    case 0x201:
        shCharacterSetEnemyMKNLow(scp);
        return;
    case 0x202:
        shCharacterSetEnemyTYULow(scp);
        return;
    case 0x203:
        shCharacterSetEnemyIKELow(scp);
        return;
    case 0x204:
        shCharacterSetEnemyPAPLow(scp);
        return;
    case 0x205:
        shCharacterSetEnemyEDBLow(scp);
        return;
    case 0x206:
        shCharacterSetEnemyBOSLow(scp);
        return;
    case 0x207:
    case 0x20B:
        shCharacterSetEnemyNSELow(scp);
        return;
    case 0x208:
        shCharacterSetEnemyREDLow(scp);
        return;
    case 0x209:
        shCharacterSetEnemyONILow(scp);
        return;
    case 0x20A:
        shCharacterSetEnemyARMLow(scp);
        return;
    case 0x20C:
    case 0x20D:
        shCharacterSetEnemyTY23Low(scp);
        return;
    default:
        temp_a1 = temp_v1 >> 8;
        switch (temp_a1) {
        case 8:
            if (temp_v1 & 0x20) {
                func_0023C6C0(scp);
                return;
            }
            shCharacterSetWeaponLow(scp);
            func_00279BA0(scp->kind & 0xF);
            return;
        case 4:
            switch (temp_v1) {
            case 0x443:
            case 0x444:
#ifndef VERSION_2001
            case 0x460:
#endif
                shCharacterSetRObjectLow(scp);
                return;
            case 0x421:
                shCharacterSetObjectNIKLow(scp);
                return;
            default:
                shCharacterSetObjectLow(scp);
                return;
            }
            break;
        case 3:
        case 5:
            shCharacterSetStayObjectLow(scp);
            return;
        case 7:
            shCharacterSetWorldScreenItemLow(scp);
            return;
        case 6:
            shCharacterSetItemScreenItemLow(scp);
            
        default:
            return;
        }
        break;
    }
}
