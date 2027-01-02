/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"
#include "vector_types.h"

#pragma opt_common_subs off

extern volatile u32 D_11377D4;
extern volatile u32 D_11377D8;
extern volatile u32 D_11377DC;
extern volatile u32 D_1137800;
extern volatile s32 D_01F29A68, D_01F29A60;
extern volatile f32 D_01F29A00, D_01F29A08, D_01F29A10, D_01F29A18;
extern QuadFloat D_1F29A70;
extern u8 D_01F29670[][4];
extern s32 D_01F298A0, D_01F298D0;
s32 RoomNameJms(void);
void CharaDataLoadDemo();
SubCharacter *CharaWorkCreate();
void shCharacterHumanDMARAnimeSetP(SubCharacter *, s32);
void sh2gfw_Reset_BlockPos(s32);
SubCharacter *shCharacterGetSubCharacter(s32, s32);
f32 shAngleRegulate(f32);
void shCharacterStayObjectNthPartsGet1st(SubCharacter *, s32, QuadFloat *, QuadFloat *);
void shCharacterStayObjectNthPartsSet(SubCharacter *, s32, QuadFloat *, QuadFloat *);

void func_01F26F20(void) {
    QuadFloat q60;
    QuadFloat q70;
    s32 n;
    u32 f;
    SubCharacter *o;
    QuadFloat *p;
    s32 a, c, b, d;

    n = RoomNameJms();
    if (n == 0x89) {
        f = D_11377D8;
        if (((f >> 7) & 1) && !((D_11377DC >> 16) & 1)) {
            D_11377D8 = f | 0x100;
            CharaDataLoadDemo(&D_01F298A0, 0);
            *(__int128 *)(p = &q70) = 0;
            q70.f[1] = 3.1415927f;
            o = CharaWorkCreate(0x106, 0, &D_01F298D0, p, 0);
            shCharacterHumanDMARAnimeSetP(o, 0xD4B);
        }
    } else if (n == 0x78) {
        D_01F29A68 = 0;
        D_01F29A60 = 0;
        sh2gfw_Reset_BlockPos(0xB0043);
        sh2gfw_Reset_BlockPos(0xB0044);
        sh2gfw_Reset_BlockPos(0xB0045);
        *(__int128 *)&D_1F29A70 = 0;
        D_01F29A00 = 0.0f;
        D_01F29A08 = 0.0f;
        D_01F29A10 = 0.0f;
        D_01F29A18 = 0.0f;
        if ((D_11377D4 >> 26) & 1) {
            D_01F29A18 = 2.0f;
            D_1F29A70.f[1] = -45600.0f;
            D_01F29A00 = 450.0f;
            D_1137800 |= 0x2000;
        }
    } else if (n == 0x87) {
        *(__int128 *)&q60 = 0;
        *(__int128 *)&q70 = 0;
        { s32 x = (((D_11377D4 >> 30) & 1) ? 2 : 0); s32 y = ((D_11377D4 >> 29) & 1); s32 u; asm { beq y, zero, @za; addiu u, zero, 1; b @ea; @za: paddub u, zero, zero; @ea: } a = u + x; }
        { s32 x = ((D_11377D8 & 1) ? 2 : 0); s32 y = ((D_11377D4 >> 31) & 1); s32 u; asm { beq y, zero, @zb; addiu u, zero, 1; b @eb; @zb: paddub u, zero, zero; @eb: } b = u + x; }
        { s32 x = (((D_11377D8 >> 2) & 1) ? 2 : 0); s32 y = ((D_11377D8 >> 1) & 1); s32 u; asm { beq y, zero, @zc; addiu u, zero, 1; b @ec; @zc: paddub u, zero, zero; @ec: } c = u + x; }
        { s32 x = (((D_11377D8 >> 4) & 1) ? 2 : 0); s32 y = ((D_11377D8 >> 3) & 1); s32 u; asm { beq y, zero, @zd; addiu u, zero, 1; b @ed; @zd: paddub u, zero, zero; @ed: } d = u + x; }
        o = shCharacterGetSubCharacter(0x521, 0);
        o->rot.x = shAngleRegulate(o->rot.x + 3.1415927f * a / 2.0f);
        o->rot.y = shAngleRegulate(o->rot.y + 3.1415927f * b / 2.0f);
        o = shCharacterGetSubCharacter(0x522, 0);
        o->rot.y = shAngleRegulate(o->rot.y + 3.1415927f * (b + d) / 2.0f);
        shCharacterStayObjectNthPartsGet1st(o, 1, &q60, &q70);
        q70.f[0] = q70.f[0] + shAngleRegulate(3.1415927f * (a - c) / 2.0f);
        shCharacterStayObjectNthPartsSet(o, 1, &q60, &q70);
        if (D_01F29670[a][b] > 0) {
            D_11377D8 |= 0x20;
        } else {
            D_11377D8 &= ~0x20;
        }
        if (D_01F29670[a][b] > 1) {
            D_11377D8 |= 0x40;
        } else {
            D_11377D8 &= ~0x40;
        }
    }
}
