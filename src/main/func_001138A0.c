/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 a, b; s32 c, d; s32 pC; f32 p0[4]; f32 p1[3]; f32 r; } Col;
extern SubCharacter *volatile D_003FF780; extern Col D_003FFA40, D_003FFA70; extern f32 D_003FFAA0, D_003FFAA4;
extern s32 D_003FF8B4, D_003FF8B0; extern f32 D_003FF7A4;
void func_0023C430(void); s32 func_001B8E10(void); void func_00113A90(void); void func_00117CB0(SubCharacter *);
void func_001138A0(void) {


    D_003FFA70.a = 1;
    D_003FFA40.a = 1;
    D_003FFA70.c = 2;
    D_003FFA40.c = 2;
    D_003FFA40.d = 6;
    D_003FFA70.d = 0;
    D_003FFA70.b = 3;
    D_003FFA40.b = 3;
    D_003FFA40.p0[3] = D_003FFA70.p0[3] = 1.0f;
    D_003FFA40.p1[0] = D_003FFA70.p0[0] = 0.0f;
    D_003FFA40.p1[2] = D_003FFA70.p0[2] = 0.0f;
    D_003FFA40.p0[0] = D_003FFA70.p0[0] = D_003FF780->pos.x;
    D_003FFA40.p0[1] = D_003FFA70.p0[1] = -50.0f + D_003FF780->pos.y;
    D_003FFA40.p0[2] = D_003FFA70.p0[2] = D_003FF780->pos.z;
    D_003FFA40.p1[1] = D_003FFA70.p1[1] = -850.0f + D_003FF780->pos.y;
    D_003FFA40.r = D_003FFA70.r = 200.0f;
    D_003FFAA0 = 0.0f;
    D_003FFAA4 = 0.0f;
    D_003FF780->spd_org = 0.0f;
    D_003FF780->spd = 0.0f;
    func_0023C430();
    D_003FF8B0 = D_003FF8B4;
    D_003FF8B4 = func_001B8E10();
    if (D_003FF8B0 == 0x5D && D_003FF8B4 == 0x5E) {
        D_003FF780->grnd_height = 0.0f;
        D_003FF7A4 = 0.0f;
    }
    func_00113A90();
    func_00117CB0(D_003FF780);
}
