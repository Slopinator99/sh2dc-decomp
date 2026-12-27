/* CFLAGS: -O2,p */
/* titleDrawSprite (src/Event/title.c, beta debug symbols, fill) */
#include "version.h"
#ifdef VERSION_2001
#define D_012361E4 D_012361E5 /* the 2001 release uses another one here */
#endif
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
extern s32 D_0117FD40;
extern s32 D_0117FD44;
extern s32 D_0117FD48;
extern s16 D_0117FD4C;
extern s16 D_0117FD4E;
extern s16 D_0117FD50;
extern s16 D_0117FD52;
extern s32 D_0117FD5C;
extern s32 D_0117FD60;
extern s32 D_0117FD64;
extern s32 D_0117FD68;
extern u8 D_0117FD6C;
extern u8 D_0117FD6D;
extern u8 D_0117FD6E;
extern u8 D_0117FD6F;
extern u8 D_0117FD70;
extern u8 D_0117FD71;
extern u8 D_0117FD72;
extern u8 D_0117FD73;
extern u8 D_0117FD74;
extern s16 D_0117FD80;
extern s16 D_0117FD82;
extern s32 D_0117FD88;
extern u8 D_012361E4;
typedef struct {
    s16 x0, y0, x1, y1;
    s16 ox, oy;
    s16 padC[2];
    s32 r, g, b, a;
} PicTbl;
extern PicTbl D_00366860[];
void func_00175B70(void *, s32);
void func_001B8070(void *);

void func_001CD840(s16 x, s16 y, s16 type) {
    PicTbl *t;

    func_00175B70(&D_0117FD40, 0x44);
    D_0117FD40 = D_0117FD88;
    D_0117FD44 = -1;
    D_0117FD48 = -1;
    D_0117FD82 |= 1;
    if (type == 3 && D_012361E4 != 0) {
        D_0117FD6C = D_00366860[type].r * 3 / 2;
        D_0117FD6D = D_00366860[type].g * 3 / 2;
        D_0117FD6E = D_00366860[type].b;
        D_0117FD82 |= 0x10;
    } else {
        D_0117FD6C = D_00366860[type].r;
        D_0117FD6D = D_00366860[type].g;
        D_0117FD6E = D_00366860[type].b;
        D_0117FD82 |= 0x10;
    }
    D_0117FD6F = D_00366860[type].a;
    D_0117FD70 = 0;
    D_0117FD71 = 1;
    D_0117FD72 = 0;
    D_0117FD73 = 1;
    D_0117FD74 = 0x80;
    D_0117FD82 |= 0x20;
    if (type == 0xB) {
        D_0117FD80 = 3;
    } else {
        D_0117FD80 = 5;
    }
    D_0117FD4C = x * 0x10;
    D_0117FD4E = y * 0x10;
    D_0117FD50 = (x + D_00366860[type].ox) * 0x10;
    D_0117FD52 = (y + D_00366860[type].oy) * 0x10;
    D_0117FD82 |= 2;
    D_0117FD5C = D_00366860[type].x0 * 0x10;
    D_0117FD60 = D_00366860[type].y0 * 0x10;
    D_0117FD64 = D_00366860[type].x1 * 0x10;
    D_0117FD68 = D_00366860[type].y1 * 0x10;
    D_0117FD82 |= 4;
    func_001B8070(&D_0117FD40);
}
