/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegPictureCodingExtension: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct { u32 x0, x4, src[4], dst[4]; u8 p[0x12C - 0x28]; s32 n; s32 q[3]; s32 x13C; } B;
struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };
typedef struct { u8 _0[0x80]; s32 x80; u8 _1[0x4]; u64 x88; u8 _2[0x20]; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; u8 _3[0x44]; s32 x11C; u8 _4[0xC]; s32 x12C; s32 x130; u8 _5[0x1C]; s32 x150; u8 _6[0x10]; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; u8 _7[0x24]; s32 x1B0; u8 _8[0x3DC]; B b[2]; s32 x810; s32 x814; s32 x818; u8 _9[0xC]; s64 x828; s64 x830; s32 x838; s32 x83C; u8 _10[0x18]; struct Q * x858; } C;
typedef struct { u8 _0[0x10]; s32 x10; u8 _1[0x14]; s32 x28; u8 _2[0x18]; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pt;

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define MPEG_CTX C
#define MPEG_HANDLE struct Q *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
void mpegPictureCodingExtension(MPEG_P) { MPEG_LOCAL s32 v; V2001(c->x164, mpeg_x164[0][0]) = mpegGetBits(MPEG_A_ 4); V2001(c->x168, mpeg_x164[0][1]) = mpegGetBits(MPEG_A_ 4); V2001(c->x16C, mpeg_x164[1][0]) = mpegGetBits(MPEG_A_ 4); V2001(c->x170, mpeg_x164[1][1]) = mpegGetBits(MPEG_A_ 4); V2001(v, mpeg_dc_prec) = mpegGetBits(MPEG_A_ 2); V(0x10002010) = (V(0x10002010) & 0xFFFCFFFF) | (V2001(v, mpeg_dc_prec) << 16); V2001(v = mpegGetBits(c, 2); c->x174 = v;, mpeg_x174 = mpegGetBits(2);) if (!c->xD4) c->xD4 = V2001(v, mpeg_x174); MPG(x178) = mpegGetBits(MPEG_A_ 1); MPG(x17C) = mpegGetBits(MPEG_A_ 1); MPG(x180) = mpegGetBits(MPEG_A_ 1); V2001(v, mpeg_qscale) = mpegGetBits(MPEG_A_ 1); V(0x10002010) = (V(0x10002010) & 0xFFBFFFFF) | (V2001(v, mpeg_qscale) << 22); V2001(v, mpeg_ivlc) = mpegGetBits(MPEG_A_ 1); V(0x10002010) = (V(0x10002010) & 0xFFDFFFFF) | (V2001(v, mpeg_ivlc) << 21); V2001(v, mpeg_ascan) = mpegGetBits(MPEG_A_ 1); V(0x10002010) = (V(0x10002010) & 0xFFEFFFFF) | (V2001(v, mpeg_ascan) << 20); MPG(x184) = mpegGetBits(MPEG_A_ 1); V2001(, mpeg_chroma420 =) mpegGetBits(MPEG_A_ 1); MPG(x188) = mpegGetBits(MPEG_A_ 1); if (V2001(mpegGetBits(c, 1), (mpeg_comp = mpegGetBits(1)))) { V2001(, mpeg_comp_v =) mpegGetBits(MPEG_A_ 1); V2001(, mpeg_comp_f =) mpegGetBits(MPEG_A_ 3); V2001(, mpeg_comp_s =) mpegGetBits(MPEG_A_ 1); V2001(, mpeg_comp_b =) mpegGetBits(MPEG_A_ 7); V2001(, mpeg_comp_p =) mpegGetBits(MPEG_A_ 8); } }
