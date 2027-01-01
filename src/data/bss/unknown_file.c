/* Variables without a start value that several source files use; which one they belong to is not known. Sorted by address. */
#include "version.h"
#include "each.h"
typedef float f32; typedef short s16; typedef int s32; typedef long long s64; typedef signed char s8; typedef unsigned short u16; typedef unsigned int u32; typedef unsigned long long u64; typedef unsigned char u8;
int D_003FF600[2];

typedef struct { f32 x; f32 y; f32 z; f32 w; } __attribute__((aligned(16))) Vec;
Vec D_003FF680;

typedef struct { f32 m[4][4]; } Mtx;
Mtx D_003FF690;
f32 D_003FF6D0[4];
Mtx D_003FF6E0;
s32 D_003FF730;
s32 D_003FF738;
s32 D_003FF740;
s32 D_003FF748;
f32 D_003FF770;
f32 D_003FF778;
s8 *D_003FF780;
int D_003FF8B0;
int D_003FF8B4;
s32 D_003FF8C0[16];
s32 D_003FF900[16];
f32 D_003FFAA0;
f32 D_003FFAA4;
u8 D_003FFAA9;
unsigned char D_003FFAAA;
unsigned char D_003FFAAB;
char D_003FFAAC[1];
u8 D_003FFAAD;
unsigned char D_003FFAB1;
unsigned char D_003FFAB4;

typedef struct { unsigned char lo : 4; unsigned char hi : 4; } Nibbles;
Nibbles D_003FFAB5;
unsigned char D_003FFAB7;
s8 D_003FFAB8;
s8 D_003FFAB9;
s8 D_003FFAD8;
s8 D_003FFAD9;
f32 D_003FFBEC;
f32 D_003FFBF0;
f32 D_003FFBF4;
f32 D_003FFBF8;
f32 D_003FFBFC;
u8 D_003FFC0C[4];
u8 D_003FFC10[4];
int D_003FFC9C;
u8 D_003FFCBC;

typedef struct { u16 id; s8 pad[10]; } Ent;
Ent *D_003FFCD0;
s8 D_00406880[3184];
s32 D_004074F0[23204];
s32 *D_0041DF80;
int D_0041DF84;

#ifndef VERSION_2001
int D_0041DF90;
#endif

#ifndef VERSION_2001
char D_0041DFA0[96];
#endif

char D_0041E000[4096];
char D_0041F000[V2001(4096, 4112)];

#ifndef VERSION_2001
int D_00420000;
#endif

char D_00420010[V2001(112, 98416)];

#ifndef VERSION_2001
char D_00420080[98304];
#endif

char D_00438080[98304];
char D_00450080[V2001(2560, 3072)];

#ifndef VERSION_2001
char D_00450A80[512];
#endif

#ifndef VERSION_2001
int D_00453810;
#endif

char D_004C1078[4];
char D_004C107C[516];
int D_004C1284[2];
short D_004C128C[32][8];
int D_004C1490[2];
int D_004C1498;
int D_004C14A0;

#ifndef VERSION_2001
char D_004C4920[4080];
#endif

#ifndef VERSION_2001
char D_004C5AC4[1020];
#endif

#ifndef VERSION_2001
char D_004C5ED0[8];
#endif

#ifndef VERSION_2001
char D_004C5ED8[8];
#endif

#ifndef VERSION_2001
char D_004C5EE0[16];
#endif

#ifndef VERSION_2001
char D_004C5EF0[8];
#endif

#ifndef VERSION_2001
char D_004C5EF8[8];
#endif

#ifndef VERSION_2001
char D_004C5F00[2496];
#endif

#ifndef VERSION_2001
char D_004C68DC[40];
#endif

#ifndef VERSION_2001
char D_004C6904[8];
#endif

#ifndef VERSION_2001
char D_004C690C[20];
#endif

#ifndef VERSION_2001
char D_004C6920[48];
#endif

#ifndef VERSION_2001
char D_004C6950[8];
#endif

#ifndef VERSION_2001
char D_004C6958[24];
#endif

#ifndef VERSION_2001
char D_004C6970[4];
#endif

#ifndef VERSION_2001
char D_004C6974[12];
#endif

#ifndef VERSION_2001
char D_004C6980[8];
#endif

#ifndef VERSION_2001
char D_004C6988[8];
#endif

#ifndef VERSION_2001
char D_004C6990[2];
#endif

#ifndef VERSION_2001
char D_004C6992[2];
#endif

#ifndef VERSION_2001
char D_004C6994[14124];
#endif

int D_004CA0D8;
int D_004CA0E0;

#ifndef VERSION_2001
int D_004CA0F0[16];
#endif

#ifndef VERSION_2001
int D_00588EE8;
#endif

char D_00588EF0[4];
int D_00588EF4;

typedef struct { s8 kind; s8 p1[0x1F]; void *scp; f32 unk24, unk28; s8 p2C[0x84]; u32 unkB0; } En;
En *D_0058B2E0;
int D_0058B330;
s32 D_0058B33C;
u8 D_0058B4E0[8];
u8 D_0058B4F0[8];
u8 D_0058B528[8];
u8 D_0058B530[8];

#ifndef VERSION_2001
float D_005BA334[3]; /* the first one is read by func_00171BC0 */
#endif

u8 D_005BA360[16];

typedef union { int w[4]; float f[4]; unsigned long long d[2]; } QWord;
#ifndef VERSION_2001
QWord D_005BA380;
#endif

#ifndef VERSION_2001
float D_005BA39C;
#endif

int D_005BD440;

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
V4 D_0064DD50;
V4 D_0064DD60;
V4 D_0064DD70;
int D_0064DD90;

typedef struct { u32 w[8]; u64 d[2]; } Pq;
Pq D_0064DDA0;
float D_0064DDEC;

typedef struct { u64 a, b; } Tag;
Tag D_0064DDF0;
Tag D_0064DE00;

typedef struct { u64 a, b; } __attribute__((aligned(16))) Q;
Q D_0064DE10;
int D_0064DE20;
int D_0064DE24;
int D_0064DE28;
int D_0064DE2C;

QWord D_0064EE30[8]; /* packet */

QWord D_0064EEB0[16]; /* packet */

QWord D_0064EFB0[160]; /* packet; size: room up to the next variable */

int D_0064F9B0;
int D_0064F9B8;
int D_0064F9BC;
char D_0064F9C0[144];

#ifndef VERSION_2001
int D_0064FE04;
#endif

typedef struct { void *x1C; u8 p[0x90]; } Tc;
Tc D_0064FE4C[52];
char D_00651C80[16384];
char D_00655C80[8388608];
s32 D_00E56400[31764];
char D_00E75450[80];
int D_00E754A0;
s8 D_0104C9D2[6];
s8 D_0104C9D8[120];
s8 D_0104CA50[4];
u16 D_0104CA54;
int D_0104CA58;
int D_0104CA5C;
int D_0104CA80;
int D_0104CA90;
int D_0104CA98;
int D_0104CAA8;
int D_0104CAB0;
char D_0104CB00[256];
char D_0104CC00[64];
char D_0104CC40[256];
char D_0104CD40[64];
int D_010F1680;

typedef struct { s8 fadeIn[7]; s8 fadeOut[7]; s8 pE[0xE]; } Area;
typedef struct { void *x0; s8 p4[0xC]; f32 pos[4]; f32 range; s32 page; s32 count; Area area[8]; s8 p10C[0x14]; } Sound;
#ifndef VERSION_2001 /* the same variable as the one at 0x10F1680 there */
Sound D_010F1690;
#endif

Sound D_010F17B0;
s32 D_010F18D0;
s32 D_010F18D8;
s32 D_010F18E0;
s32 D_010F18F0[1];
char D_010F1B80[20480];
int D_010F6B80;
int D_010F6B84;
int D_010F6B88;
s32 D_010F6B8C;
s32 D_010F6B90;
f32 D_010F6B94;
char D_010F6B98[V2001(4, 56)];

#ifndef VERSION_2001
char D_010F6B9C[52];
#endif

s32 D_010F6BD0;

typedef struct { s32 f0; s32 f4; } TaskHead;
TaskHead *D_010F6C00;
int D_010F6DE0;
f32 D_01101984;
f32 D_01101988;
f32 D_01101990;
f32 D_01101994;
f32 D_01101998;
f32 D_011019A0;
f32 D_011019A4;
f32 D_011019A8;
f32 D_011019B0;
f32 D_011019B4;
f32 D_011019B8;

typedef struct { u8 p[0x44]; s32 a; s32 b; u32 c; s32 d; s32 e; s32 f; s32 g; } Mw;
Mw D_01101B40;
int D_01101BA4;
int D_01101BA8;
s32 D_01101BAC;
void *D_01136858;
int D_0113685C;
int D_01136860;
int D_01136864;
int D_01136868;
int D_0113686C;
s8 D_01136880[336];
s8 D_011369D0[544];
s8 D_01136BF0[544];
s8 D_01136E10[544];
s8 D_01137030[544];
s8 D_01137250[544];
s8 D_01137470[544];
int D_011376F8;
int D_01137728;
int D_01137730;
char D_01137740[4];
s32 D_01137744;
f32 D_01137748[8];
f32 D_01137768[8];
f32 D_01137788;

typedef struct { f32 x, y, z, w; } V4_01137790;
V4_01137790 D_01137790;

typedef struct { s32 p[9]; s32 x24; } Mp;
Mp *D_011377A0;
u32 D_011377B0[1];
u32 D_011377B4;
u32 D_011377B8;
u32 D_011377BC;
u32 D_011377C0;
u32 D_011377C4;
u32 D_011377C8;
int D_011377CC;
unsigned int D_011377D0;
s32 D_011377D8;
u32 D_011377DC;
u32 D_011377E0;
u32 D_011377E8;
u32 D_011377EC;
u32 D_011377F0;
unsigned int D_011377FC;

#ifndef VERSION_2001
u32 D_01137800;
#endif

#ifndef VERSION_2001
u32 D_01137804;
#endif

#ifndef VERSION_2001
u32 D_01137808;
#endif

char D_01137CC0[51200];
f32 D_01144C40[4];
f32 D_01144C50[4];
f32 D_01144C60;
f32 D_01144C64;
char D_01144C70[V2001(16, 576)];

#ifndef VERSION_2001
char D_01144C80[32];
#endif

#ifndef VERSION_2001
char D_01144CA0[16];
#endif

#ifndef VERSION_2001
char D_01144CB0[4];
#endif

#ifndef VERSION_2001
char D_01144CB4[4];
#endif

#ifndef VERSION_2001
char D_01144CB8[8];
#endif

#ifndef VERSION_2001
char D_01144CC0[496];
#endif

char D_01144EB0[V2001(4, 224)];

#ifndef VERSION_2001
char D_01144EB4[4];
#endif

#ifndef VERSION_2001
char D_01144EB8[216];
#endif

int D_01144F90;
s32 D_0116A578;
int D_0116A580;
int D_0116A588;
int D_0116A590;
int D_0116A598;
int D_0116A5C8;
int D_0116A5D0;
int D_0116A5D8;
u8 D_0116A600[2048];
int D_0116AE00;
s32 D_0116AE08;
char D_0117F740[256];
char D_0117F840[256];
char D_0117F940[256];
char D_0117FA40[256];
u8 D_0117FB40[8];
s32 D_0117FB48;
s32 D_0117FB50;
s32 D_0117FB58;

typedef struct { f32 u0; f32 u1; f32 v0; f32 v1; f32 x0; f32 y0; f32 x1; f32 y1; s8 p20[0x14]; } Strip;
Strip D_0117FB60;
char D_0117FBA0[V2001(4, 312)];

#ifndef VERSION_2001
char D_0117FBA4[4];
#endif

#ifndef VERSION_2001
char D_0117FBA8[4];
#endif

#ifndef VERSION_2001
char D_0117FBAC[4];
#endif

#ifndef VERSION_2001
char D_0117FBB0[4];
#endif

#ifndef VERSION_2001
char D_0117FBB4[4];
#endif

#ifndef VERSION_2001
char D_0117FBB8[4];
#endif

#ifndef VERSION_2001
char D_0117FBBC[284];
#endif

f32 D_0117FCD8;
s32 D_0117FCE0;
s32 D_0117FCE8;
s32 D_0117FCF0;
s32 D_0117FCF8;
s32 D_0117FD00;
s32 D_0117FD04;
s32 D_0117FD08;
f32 D_0117FD0C;
s32 D_0117FD10;
f32 D_0117FD14;
s32 D_0117FD18[1];
s32 D_0117FD1C[V2001(1, 3)];

#ifndef VERSION_2001
s32 D_0117FD20;
#endif

#ifndef VERSION_2001
s32 D_0117FD24;
#endif

s32 D_0117FD28;

#ifndef VERSION_2001
s32 D_0117FD2C;
#endif

#ifndef VERSION_2001
s32 D_0117FD30;
#endif

#ifndef VERSION_2001
s32 D_0117FD34;
#endif

#ifndef VERSION_2001
s32 D_0117FD38;
#endif

#ifndef VERSION_2001
s32 D_0117FD3C;
#endif

char D_01180070[4];
s32 D_01180074;
s32 D_01180078;
s32 D_0118007C;
s32 D_01180080;
s32 D_01180084;
s32 D_01180088;
s32 D_0118008C;
s32 D_01180090;
s32 D_01180094;
s32 D_01180098;
s32 D_0118009C;
s32 D_011800A0;
s32 D_011800A4;
s32 D_011800A8;
s32 D_011800AC;
s32 D_011800B0;
s32 D_011800B4;
s32 D_011800B8;
s32 D_011800BC;
s32 D_011800C0;
int D_011800D0;
f32 D_01180100;
f32 D_01180108;
f32 D_01180110;
s32 D_01180118;
int D_01180120;
s32 D_01180128;
s32 D_01180130;
s32 D_01180138;
s32 D_01180140;
s32 D_01180148;
int D_01180220;
int D_01180224[5];
int D_01180238[5];
int D_0118024C[13];
s32 D_01181020;
s32 D_01181028;
s32 D_01181030;
s32 D_01181038;
s32 D_01181040;
char *D_01181048[2];
char *D_01181050;

#ifndef VERSION_2001
char D_01181080[EACH(336, 336, 384, 384, 336, 336, 336)];
#endif

#ifndef VERSION_2001
s16 D_011811D0[16];
#endif

s16 D_011811F0[80];
s32 D_01181290;
s32 D_01181294;
s32 D_01181298;
u8 D_011812BF;
s8 D_011812C0;
s8 D_011812C1;
s8 D_011812C2;
s8 D_011812C3;
u8 D_011812C4;
s16 D_011812D2;
s64 D_011812D8;
s64 D_011812E0;
void *D_011812F0;
s32 D_011C1450[3];
s32 D_011C145C;
f32 D_011C1460[1];
f32 D_011C1464;
f32 D_011C1468;
f32 D_011C146C;
s32 D_011C1470;
s32 D_011C1478;
s32 D_011C1480;
s32 D_011C1488;
s32 D_011C1490;
s32 D_011C1498;
s32 D_011C14A0;
s32 D_011C14A8;
s32 D_011C14B0;
s16 D_011C14B8;
s32 D_011C14C0;
s32 D_011C14D0;
s32 D_011C14D4;
s32 D_011C14D8;
s16 D_011C1510;
s16 D_011C1512;
s32 D_011C1518;
int D_011C1520;
int D_011C1524;
int D_011C1528;
int D_011C152C;
s32 D_011C1530;
s32 D_011C1720;
s32 D_011C1724;
s32 D_011C1728;
u8 D_011C174F;
s8 D_011C1750;
s8 D_011C1751;
s8 D_011C1752;
s8 D_011C1753;
u8 D_011C1754;
s16 D_011C1762;
s8 D_011C1770[24];
s8 D_011C1788;
s8 D_011C1790;
s8 D_011C1798;

#ifndef VERSION_2001 /* the same variable as the one at 0x11C17B0 there */
int D_011C17A0[4]; /* start of the struct Opt of func_001F6010 */
#endif

char D_011C17B0;
char D_011C17B1;
short D_011C17B2;
int D_011C17B4;
short D_011C17B8;
char D_011C17BA;
int D_011C17BC;
short D_011C17C0;
int D_011C17C4;
int D_011C17C8;
char D_011C17CC;
char D_011C17CD;
s32 D_011C17D0;
s32 D_011C17D4;
s32 D_011C17D8;
s32 D_011C17EC;
s32 D_011C17F0;
s32 D_011C17F4;
s32 D_011C17FC;
s32 D_011C1800;
s32 D_011C1804;
s32 D_011C1808;
s32 D_011C180C;
s32 D_011C1810;
s32 D_011C1814;
s32 D_011C1818;
s32 D_011C181C;

typedef struct { int w[24]; } B96;
B96 D_011C1830;
u8 D_011C1890;
s16 D_011C1892;
s16 D_011C1894;
char D_011C189C;
char D_011C189D;
char D_011C189E;
char D_011C189F;
char D_011C18A0;
char D_011C18A1;
char D_011C18A2;
char D_011C18A3;
char D_011C18A4;
char D_011C18A5;
char D_011C18A6;
char D_011C18A7;
char D_011C18A8;
char D_011C18A9;
char D_011C18AA;
char D_011C18AB;
char D_011C18AC;

#ifndef VERSION_2001
u8 D_011C18AD;
#endif

float D_011C18B0;
int D_011C18B8;
float D_011C18C0;
int D_011C18C8;
float D_011C18D0;
float D_011C18D8;
float D_011C18E0;
float D_011C18E8;
int D_011C18F0;
int D_011C18F8;
unsigned int D_011C1900[9];
s8 D_011C1BD1;
s32 D_011C1BD4;
s32 D_011C1BD8;
float D_011C1BE0;
float D_011C1BE4;
float D_011C1BE8;
float D_011C1BEC;
float D_011C1BF0;
float D_011C1BF4;
float D_011C1BF8;
s32 D_011C1BFC;
s8 D_011C1C00;
s8 D_011C1C01;
s32 D_011C1C04;
s32 D_011C1C08;
float D_011C1C10;
float D_011C1C14;
float D_011C1C18;
float D_011C1C1C;
float D_011C1C24;
s32 D_011C1C2C;
float D_011C1C30;
float D_011C1C34;
int D_011C1CA8;
float D_011C1D98;
s32 D_011C1DB0;
f32 D_011C1DC0[4];
f32 D_011C1DF0[4];
f32 D_011C1E00;
u8 D_011F21A0[32];
u8 D_011F21C0[1232];

#ifndef VERSION_2001 /* the same variable as the one at 0x11F3320 there */
char D_011F32A0;
#endif

char *D_011F32C8;

#ifndef VERSION_2001 /* the same variable as the one at 0x11F3300 there */
void *D_011F32D0;
#endif

void *D_011F3300;
int D_011F3310;
s8 D_011F3314;
s8 D_011F3315;
s8 D_011F3316;
s8 D_011F3317;
s32 D_011F3318;
int D_011F331C;
char D_011F3320;
char D_011F3330[4];
short D_011F3334;
s32 D_011F3340[4];
s8 D_011F3350[10];
unsigned short D_011F335A;

#ifndef VERSION_2001
u8 D_011F33DC;
#endif

s8 D_011F33E4[1184];
s8 D_011F3884[12];
unsigned short D_011F3890[13];
s8 D_011F38C0[EACH(5184, 5184, 5184, 5184, 5184, 5168, 5168)];
s8 D_011F4D00[EACH(1520, 1520, 1520, 1520, 1520, 1536, 1536)];
s32 D_011F5318;
s32 D_011F5320;
u8 D_011F5330[512];
u8 D_011F5530[512];

typedef struct { s32 x0; s32 x4; u32 x8; s32 xC, x10, x14, x18; } Wk;
Wk *D_011F5730[2][32];

typedef struct { u8 p[0x80]; u8 x80[0x10]; void *x90, *x94; s32 x98, x9C; void *xA0, *xA4; s32 xA8, xAC; void *xB0; s32 pB4[3]; void *xC0; s32 xC4, xC8, xCC; u8 xD0[0x10]; f32 xE0; s32 xE4, xE8, xEC; s32 pF0[4]; Wk w; } Vc;
Vc *D_011F5830[2][32];

typedef struct { s32 x0, x4, x8; u32 xC; } Buf;
Buf *D_011F5930[2][32];

typedef struct { s32 x0, x4; s32 x8; f32 xC; s32 x10; f32 x14, x18; void *x1C; } Pm;
Pm *D_011F5A30[2][32];

typedef struct { s32 x0; f32 x4, x8; } Fx;
Fx *D_011F5B30[2][32];

typedef struct { s32 x0, x4, x8, xC; u32 x10, x14; s32 x18, x1C; } Mx;
Mx D_011F5C30;

typedef struct { u8 p[0xC]; s16 id; s16 xE; u8 a[0xA0]; u8 b[1]; } Wk_011F5C50;
Wk_011F5C50 *D_011F5C50;

#ifndef VERSION_2001
int D_011F5C58;
#endif

#ifndef VERSION_2001
QWord D_011F5C60[9]; /* packet */
#endif

int D_011F5CF0[4];
int D_011F5D00[V2001(16, 4)];
char D_011F5D40[2048];
s32 D_011F6540;
s32 D_011F6550[2];
s32 D_011F6558[2];
s32 D_011F6560[2];

typedef struct { s32 unk0, unk4; } Bg;
Bg *D_011F6568[2];
int D_011F6580;
int D_011F6588;
int D_011F6590;
f32 D_011F6598;
int D_011F65A0;
f32 D_011F66E0;

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V;
V D_011F66F0;
V D_011F6700;
u8 D_011F67B0[256];

typedef struct { f32 x; f32 y; f32 z; f32 w; } V4_0120D6C0;
V4_0120D6C0 D_0120D6C0;
f32 D_0120D700;
f32 D_0120D704;
f32 D_0120D708;
f32 D_0120D70C;

typedef struct { char pad00[0x30]; float rot[4]; } Obj;
Obj *D_0120D710;
u8 D_0120D714;
u8 D_0120D715;
int D_0120D71C;
s32 D_0120D738;
f32 D_0120D8E8;
f32 D_0120D8EC;
f32 D_0120D8F0[4][4];
s32 D_0120D930[16];
f32 D_0120D970[4][4];
f32 D_0120D9B0;
f32 D_0120D9B4;
f32 D_0120D9B8;
int D_0120D9C0[1];
int D_0120E160;
short D_0120E164;
short D_0120E166;
short D_0120E168;
int D_0120E16C;
int D_0120E170;
signed char D_0120E338;
float D_0120E340[4];
int D_01223358;
s32 D_01223370;
s32 D_01223400[26];
char D_012246C0[V2001(32768, 8)];

#ifndef VERSION_2001 /* the same variable as the one at 0x12246C0 there */
char D_0122C6C0[8];
#endif

s8 *D_0122C6C8;
char D_0122C6D8[16384];
char D_012306D8[16384];
char D_012346D8[24];
char D_012346F0[V2001(64, 32832)];
s32 D_01234730[103];
char D_012348CC[4];
s32 D_012348D0[499];

typedef struct { s32 a; s8 pad[12]; } E;
E D_0123509C[100];

typedef struct { s32 p[5]; s32 a, b; } R;
R D_012361A0;

typedef struct { s8 p[0x14]; s32 a; s32 b; } R_012361C0;
R_012361C0 *D_012361C0;
s32 D_012361C8;
s32 D_012361D0;
char D_012361E0[1];
u8 D_012361E2;
u8 D_012361E7;
signed char D_012361E9;
u8 D_0123625E;
unsigned char D_0123625F;
unsigned char D_01236260;
unsigned char D_01236261;
unsigned char D_01236262;
char D_0123626C[V2001(20, 1)];

#ifndef VERSION_2001
u8 D_01236280[280576];
#endif

u8 D_0127AA80[12288];
u8 D_0127DA80[4096];
u8 D_0127EA80[16384];
u8 D_01282A80[32768];
s8 D_0137AE80[81920];
s8 D_0138EE80[54272];

unsigned char D_0139E280[0x1c800]; /* work memory of the save menu, D_011F3300 points to it; size: room up to the next variable */

char D_013BAA80[65536];

#ifndef VERSION_2001
unsigned char D_01E08800[0x40]; /* memory the dummy overlays XXX, YYY and ZZZ are loaded into */
#endif

#ifndef VERSION_2001
unsigned char D_01E08840[0x40]; /* the same */
#endif

#ifndef VERSION_2001
u8 D_01E08880[16];
#endif

#ifndef VERSION_2001
unsigned char D_01E08890[0x1141f0]; /* the same; size: room up to the next variable */
#endif

int D_01F1CA80;
unsigned char D_01F1CAF0;
s32 D_01F1CAF8;
s32 D_01F1CB00;
s8 D_01F1CB10[144];
s32 D_01F1CCA0;
s32 D_01F1CCA8;
s32 D_01F1CCB0;
s32 D_01F1CCB8;
f32 D_01F1CCC0;
f32 D_01F1CCC8;
s32 D_01F1CCD0;
s32 D_01F1CCD8;
V D_01F1CCE0;
V D_01F1CCF0;
V D_01F1CD00;
f32 D_01F1CD10;
V D_01F1CD20;
V D_01F1CD30;

typedef struct { u8 p[0x20]; } Pk;
Pk D_01F1CD40[32];
Pk D_01F1D140;

typedef struct { s32 p0; u16 unk4; s8 p6[0x2A]; s32 unk30; void *unk34; s8 p38[8]; } M;
M D_01F1D160;

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V_01F1D1A0;
V_01F1D1A0 D_01F1D1A0;
s32 D_01F1D1C0;
s32 D_01F1D1C4;
s32 D_01F1D1C8;
int D_01F1D1CC;
s32 D_01F1D1D0;
s32 D_01F1D1D8[12];

typedef struct { int status; void *func; void *stack; int stackSize; void *gp; int prio; int cur; int attr; int opt; int pad[3]; } TP;
TP D_01F1D208;

typedef struct { s32 p[9]; s32 x24; s32 x28; } Cd;
Cd D_01F1D238;
s32 D_01F1D380[16];

typedef struct { s32 p[9]; s32 x24; } Cd_01F1D3C0;
Cd_01F1D3C0 D_01F1D3C0;

typedef struct { s32 p[9]; s32 x24; } Cd_01F1D3E8;
Cd_01F1D3E8 D_01F1D3E8;

typedef struct { s32 p[9]; s32 x24; } Cd_01F1D410;
Cd_01F1D410 D_01F1D410;
s32 D_01F1D440;
s32 D_01F1D450;

#ifndef VERSION_2001
char D_01F1D460[1024];
#endif

int D_01F1D860;

typedef struct { int a, b; } Q2;
Q2 D_01F1D868[129];
char D_01F1DC70[EACH(80, 80, 48, 48, 48, 48, 48)];

typedef struct { int a, b; void *c, *d; char e[1]; } Q_01F1DCC0;
Q_01F1DCC0 D_01F1DCC0[13];

typedef struct { volatile int id; volatile int x4, x8, xC; void *x10; void *x14; int x18; } S;
S D_01F1DDD0;
char D_01F1DE00[320];
char D_01F1DF40[320];
char D_01F1E080[128];
char D_01F1E100[128];
char D_01F1E180[64];
s32 D_01F1E1C0[5];
s32 D_01F1E1D4;
int D_01F1E1D8[2];
s32 D_01F1E1E0;

typedef struct { int a, b; } E_01F1E1E4;
E_01F1E1E4 *D_01F1E1E4;

typedef struct { int a, b; } E_01F1E1EC;
E_01F1E1EC *D_01F1E1EC;

typedef struct { void (*f)(); void *arg; } Hd;
Hd D_01F1E200[32];
s32 D_01F1E300[32];
s32 D_01F1E380[512];
char D_01F1EB80[2048];
char D_01F1F380[2048];
s32 D_01F1FB80[16];

#ifndef VERSION_2001
s32 D_01F1FBC0;
#endif

s32 *D_01F1FBC4;

typedef struct { s32 sem; s32 *res; s32 n; } Hd_01F1FC00;
typedef struct { Hd_01F1FC00 h; s32 xC; s64 x10; s32 xw, idx; } Pk_01F1FC00;
Pk_01F1FC00 D_01F1FC00[98];
s32 D_01F20840[16];
s32 D_01F20880[4];
s32 D_01F20890[1];
u8 D_01F20894[1068];

typedef struct { s32 x0, x4, x8, xC; } Fl;
Fl D_01F20CC0[32];

typedef struct { s32 p[9]; s32 x24; } Cd_01F20EC0;
Cd_01F20EC0 D_01F20EC0;

typedef struct { u8 b[4]; } A4;
A4 D_01F20EE8;
s32 D_01F20EF0[V2001(4, 20)];

#ifndef VERSION_2001
s32 D_01F20F00[16];
#endif

typedef struct { int func, arg; } Cb;
#ifndef VERSION_2001
Cb D_01F20F40[8];
#endif

int D_01F20F80[16];
int D_01F20FC0;
int D_01F21000[V2001(16, 32)];

typedef struct { int mode; char name[0xFC]; } Req;
Req D_01F21040;

typedef struct { s32 x0, x4; u8 p[252]; u8 a[252]; } Ld;
Ld D_01F21140;

typedef struct { s32 p[9]; s32 x24; } Cd_01F21340;
Cd_01F21340 D_01F21340;
A4 D_01F21368[6];

typedef struct { unsigned int ps : 8, ds : 24; unsigned int x4; unsigned int x8, xC; int x10, x14; char x18[0x50]; } PadReply;
PadReply D_01F21380;

#ifndef VERSION_2001
int D_01F22400[0x80]; /* registers saved by the library function func_002B1780 */
#endif

#ifndef VERSION_2001
unsigned long long D_01F22600; /* register saved by the library function func_002B1780 */
#endif

#ifndef VERSION_2001
unsigned long long D_01F22608; /* register saved by the library function func_002B1780 */
#endif

#ifndef VERSION_2001
unsigned long long D_01F22610; /* register saved by the library function func_002B1780 */
#endif

#ifndef VERSION_2001
unsigned long long D_01F22618; /* register saved by the library function func_002B1780 */
#endif

#ifndef VERSION_2001
unsigned long long D_01F22620; /* register saved by the library function func_002B1780 */
#endif

#ifndef VERSION_2001
int D_01F22628[6]; /* for func_002B1780; it writes the first word */
#endif

typedef struct { s32 p[9]; s32 x24; } Cd_01F22640;
Cd_01F22640 D_01F22640;
s32 *D_01F22668;
s32 *D_01F2266C;
s32 *D_01F22670;
char D_01F22680[V2001(32, 64)];

#ifndef VERSION_2001
u8 D_01F226A0[32];
#endif

typedef struct { s32 x0, x4, x8, xC, x10, x14; void *x18, *x1C; u8 x20[16]; } Ca;
Ca D_01F226C0;

typedef struct { s32 x0, x4, x8, xC; void *x10; char name[0x400]; } Cn;
Cn D_01F226F0;
u8 D_01F22B40[192];
u8 D_01F22C00[4096];

typedef struct { char pad[0x3C]; int f3C; } Buf_01F23C00;
Buf_01F23C00 D_01F23C00;

#ifndef VERSION_2001
u32 D_01F23C40[128];
#endif

typedef struct { s32 p[9]; s32 x24; } Cd_01F23E40;
Cd_01F23E40 D_01F23E40[2];

typedef struct { void *dma; void *q; int b, id; int open; int d, e; } S_01F23E90;
S_01F23E90 D_01F23E90[2][4];

typedef struct { int x0; int pad[7]; } Q_01F23F80;
Q_01F23F80 D_01F23F80[2][4];

typedef struct { int cmd, port, slot, a, b, c; int pad[26]; } Buf_01F24080;
Buf_01F24080 D_01F24080;

int D_01F24100[0x50]; /* for the library function func_002BD6E0; size: room up to the next variable */

s32 D_01F24240[16];

typedef struct { s32 p[9]; s32 x24; } Cd_01F24280;
Cd_01F24280 D_01F24280;
u8 D_01F242C0[4352];

unsigned char D_01F253C0[0x40]; /* receive buffer of a library call (func_002BDA40) */

typedef struct { int class_; unsigned int sign; int normal_exp; unsigned long long fraction; } NanDouble;
NanDouble D_01F25400; /* __thenan_df of the compiler library, all zeros */

typedef struct { int class_; unsigned int sign; int normal_exp; unsigned int fraction; } NanFloat;
NanFloat D_01F25418; /* __thenan_sf of the compiler library, all zeros */

s32 D_01F25428;
s32 D_01F2542C;
char *D_01F25430;
s32 D_01F25434;
