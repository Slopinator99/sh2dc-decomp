/* Variables without a start value of src/Chacter_Draw/model3_vu1_n.c (which file they belong to follows from who uses them). Sorted by address. */
typedef float f32; typedef int s32; typedef signed char s8;
int D_00452568;
s32 D_00452570;
s32 D_00452578;

typedef union { int w[4]; float f[4]; unsigned long long d[2]; } QWord;
QWord D_00452580[36]; /* packet; size: room up to the next variable */

typedef struct { s8 p0[0x80]; } Pl;
typedef struct { f32 x0[4]; f32 x10[4]; f32 x20[4]; f32 x30; f32 x34; f32 x38; f32 x3C; } El;
typedef struct { Pl amb; s8 p80[0x40]; Pl par[4]; El ext[8]; s8 x4C0[0x80]; s8 x540[0x40]; s8 x580[0x80]; s8 x600[0x80]; s8 x680[0xC0]; s8 x740[0xC0]; } D1;
D1 *D_004527C0;
s32 D_004527C8;
D1 D_00452800[1];

unsigned char D_00453000[0x800]; /* set up by InitAllDataOne; size: room up to the next variable */

s32 D_00453800;
s32 D_00453808;
char *D_0046FE80;
