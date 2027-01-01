/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef unsigned int u128 __attribute__((mode(TI))); typedef struct { u8 p[0x24]; s32 x24; } Mp; 
extern Mp *stage; extern SubCharacter *D_003FF780; extern u32 D_011377EC;
extern f32 D_005BA330[4], D_005BA340[4], D_005BA350[4]; extern u128 D_005BA370[]; extern s16 D_005BA3F0; extern s8 D_005BA3F3, D_005BA3F4; extern s16 D_005BA3F6; extern u16 D_005BA3F8; extern s32 D_005BA404; extern void *D_005BA40C; extern s32 D_005BA410; extern u8 fog_colis_data[];
extern u8 D_003CD270[], D_003CD920[], D_003CE280[], D_003CE348[], D_003D2AF0[], D_003CE2A0[], D_003CE298[], D_003CFC30[], D_003D01F8[], D_003D3CD0[], D_002D4820[];
void fogInitWind(void); void fogSetPartNum(s32); s32 DramaDemoNumber(void); s32 RoomNameJms(void); s32 fsSync(s32, s32); void fogSetCollisionMain2(void); void fogSetCollisionMain(void); void fogResetWall(void); void fogResetObj(void); void fogSetEnvironment(void *); s32 FcRead(void *, void *); void fogSetColor(s32, s32, s32, s32); void shQzero(void *, s32); void fogSetWorldPosV(f32 *); void fogSetLocalPosV(void);
static inline f32 dist(register f32 *b, register f32 *a) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 $f8, 0(b)
        lwc1 $f9, 8(a)
        lwc1 $f10, 8(b)
        sub.s r, r, $f8
        sub.s $f9, $f9, $f10
        mula.s r, r
        madd.s r, $f9, $f9
        sqrt.s r, r
        .set reorder
    }
    return r;
}
static inline void clr(register u128 *p) { register u128 *q = p; asm { sq zero, 0(q) } }
void fogSetCollision(void) {
    s32 glb;
    if (stage == 0) return;
    glb = stage->x24;
    if (D_003FF780 == 0) return;
    if ((D_011377EC >> 28) & 1) {
        switch (DramaDemoNumber()) {
        case 0x5A:
            D_005BA330[0] = D_005BA340[0] = -6500.0f; D_005BA330[1] = D_005BA340[1] = 3000.0f; D_005BA330[2] = D_005BA340[2] = 1000.0f;
            if (D_005BA3F0 != 0xF) { D_005BA3F0 = 0xF; fogInitWind(); }
            break;
        case 0x61: if (D_005BA3F0 != 0xE) { D_005BA3F0 = 0xE; fogInitWind(); } break;
        case 0x5D: fogSetPartNum(0); break;
        }
        return;
    }
    if (glb == 3 && D_005BA330[0] > -40000.0f && (D_005BA330[2] >= 80000.0f || (D_005BA330[2] > 65500.0f && D_005BA3F4 == 0x64))) glb = 0x64;
    else if (glb == 3 && ((D_005BA330[0] <= -55000.0f && D_005BA330[2] > 55000.0f) || (D_005BA3F4 == 0x65 && D_005BA330[2] > 40000.0f && D_005BA330[0] <= -50000.0f))) glb = 0x65;
    else if (glb == 0xB) {
switch (RoomNameJms()) {
case 0x8E: glb = 0x66; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0x8F: glb = 0x67; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0x90: glb = 0x68; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
}
}
    else if (glb == 0xC) {
switch (RoomNameJms()) {
case 0x98: glb = 0x6A; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0x9B: glb = 0x6B; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xA2: glb = 0x6C; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
}
}
    else if (glb == 9) {
switch (RoomNameJms()) {
case 0x28: glb = 0x69; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
}
}
    else if (glb == 0xD) {
switch (RoomNameJms()) {
case 0xB0: glb = 0x6B; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xBB: if (D_003FF780->pos.y < -12450.0f) { glb = 0x6D; if (D_005BA3F3 == 2) D_005BA3F3 = 0; } break;
}
}
    else if (glb == 0xE) {
switch (RoomNameJms()) {
case 0xBD: glb = 0x6E; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
}
}
#ifndef VERSION_2001
    else if (glb == 0x10) {
switch (RoomNameJms()) {
case 0xC0: glb = 0x6F; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xC2: glb = 0x70; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xC4: glb = 0x71; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xC9: glb = 0x72; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xCA: glb = 0x73; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xD0: glb = 0x74; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xD3: glb = 0x75; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
case 0xD4: glb = 0x76; if (D_005BA3F3 == 2) D_005BA3F3 = 0; break;
}
}
#endif
    if (D_005BA3F3 == 1) {
        if (fsSync(1, D_005BA404) >= 0) {
            D_005BA40C = fog_colis_data; D_005BA3F3 = 0;
            if (glb == 0x65) fogSetCollisionMain2();
            else { fogSetCollisionMain(); if (glb >= 0x69) D_005BA3F8 |= 0x200; V2001(if (glb >= 0x6F) clr(D_005BA370);, ) }
        }
        return;
    }
    if (glb != D_005BA3F4 && D_005BA3F3 == 0) {
        D_005BA40C = 0; D_005BA410 = 0; D_005BA3F6 = 0; fogResetWall(); fogResetObj(); fogSetEnvironment(D_002D4820); D_005BA3F8 &= ~0x100;
        switch (glb) {
        case 1: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003CD270, b); } break;
        case 2: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003CD920, b); } break;
        case 3: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003CE280, b); } break;
        case 4: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003CE348, b); } break;
        case 5: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003D2AF0, b); } break;
        case 0x64: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003CE2A0, b); } break;
        case 0x65: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003CE298, b); } break;
        case 0x66: case 0x67: case 0x68: D_005BA3F4 = glb; D_005BA3F8 |= 0x100; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003CFC30, b); } break;
        case 0x6A: case 0x6B: case 0x6C: case 0x69: case 0x6D: case 0x6E: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003D01F8, b); } fogSetPartNum(0); break;
#ifndef VERSION_2001
        case 0x6F: case 0x70: case 0x71: case 0x72: case 0x73: case 0x74: case 0x75: case 0x76: D_005BA3F4 = glb; { u8 *b = fog_colis_data; D_005BA404 = FcRead(D_003D3CD0, b); } fogSetPartNum(0); fogSetColor(0x80, 0x80, 0x80, 0x80); break;
#endif
        default: D_005BA3F4 = -1; shQzero(fog_colis_data, 0xC); D_005BA40C = fog_colis_data; fogSetPartNum(0); D_005BA3F3 = 2; return;
        }
        D_005BA3F3 = 1;
        return;
    }
    switch (D_005BA3F4) {
    case 5: fogSetWorldPosV((f32 *)(ShVec4 *)&D_003FF780->pos); fogSetLocalPosV(); D_005BA340[1] = 1000.0f; D_005BA340[2] = 7000.0f; break;
case 0x69: D_005BA330[0] = D_005BA340[0] = 16000.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = -99000.0f; break;
case 0x67: D_005BA330[0] = D_005BA340[0] = 100000.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = -100000.0f; break;
case 0x6A: D_005BA330[0] = D_005BA340[0] = -60000.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = 56400.0f; break;
case 0x6B: D_005BA330[0] = D_005BA340[0] = 20000.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = -63300.0f; break;
case 0x6C: D_005BA330[0] = D_005BA340[0] = 60000.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = 16000.0f; break;
case 0x6D: D_005BA330[1] = D_005BA340[1] = -16000.0f; break;
case 0x6E: D_005BA330[0] = D_005BA340[0] = 10000.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = 9600.0f; break;
    case 0x65: if (dist(D_005BA350, D_005BA330) > 500.0f) fogSetCollisionMain2(); return;
#ifndef VERSION_2001
case 0x6F: D_005BA330[0] = D_005BA340[0] = 16300.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = 20000.0f; break;
#endif
#ifndef VERSION_2001
case 0x70: D_005BA330[0] = D_005BA340[0] = -23000.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = -20000.0f; break;
#endif
#ifndef VERSION_2001
case 0x71: D_005BA330[0] = D_005BA340[0] = 100500.0f; D_005BA330[1] = D_005BA340[1] = -800.0f; D_005BA330[2] = D_005BA340[2] = 18600.0f; break;
#endif
#ifndef VERSION_2001
case 0x72: D_005BA330[0] = D_005BA340[0] = 20400.0f; D_005BA330[1] = D_005BA340[1] = -1300.0f; D_005BA330[2] = D_005BA340[2] = -61300.0f; break;
#endif
#ifndef VERSION_2001
    case 0x73: fogSetWorldPosV((f32 *)(ShVec4 *)&D_003FF780->pos); fogSetLocalPosV(); D_005BA340[0] = 62000.0f; D_005BA340[1] = 0.0f; D_005BA3F8 |= 0x800; break;
#endif
#ifndef VERSION_2001
case 0x74: D_005BA330[0] = D_005BA340[0] = -66100.0f; D_005BA330[1] = D_005BA340[1] = 0.0f; D_005BA330[2] = D_005BA340[2] = 55200.0f; break;
#endif
    case -1: fogSetPartNum(0); return;
    }
    if (dist(D_005BA350, D_005BA330) > 500.0f) fogSetCollisionMain();
}
