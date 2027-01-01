/* Variables without a start value of src/Fog/spack.c (which file they belong to follows from who uses them). Sorted by address. */
typedef short s16; typedef int s32; typedef unsigned short u16; typedef unsigned int u32; typedef unsigned long long u64; typedef unsigned char u8;

unsigned char D_005BD480[0x80000]; /* work memory of the fog, set up in func_00175D80; size: room up to the next variable */

unsigned char D_0063D480[0x10000]; /* work memory of the fog, set up in func_00175D80; size: room up to the next variable */

void *D_0064D7E0;

unsigned char D_0064D480[0x8c]; /* work memory of the fog, D_0064D7E0 points to it */

void *D_0064D7E4; /* points to D_0064D50C */

unsigned char D_0064D50C[0x8c]; /* work memory of the fog, D_0064D7E4 points to it */

void *D_0064D814; /* points to D_0064D598 */

unsigned char D_0064D598[0x48]; /* work memory of the fog, D_0064D814 points to it; size: room up to the next variable */

typedef struct { u16 x0, x2; u32 x4; u32 x8; u16 xC; u8 xE, xF; } T16;
T16 *D_0064D808;

typedef union { int w[4]; float f[4]; unsigned long long d[2]; } QWord;
QWord D_0064D5E0[32]; /* work memory of the fog, D_0064D808 points to it; size: room up to the next variable */

s32 D_0064D7E8;
s32 D_0064D7EC;
u32 D_0064D7F0;
s32 D_0064D7F4;
s32 D_0064D7F8;
u32 D_0064D800;

typedef struct { u16 unk0; s16 unk2; u32 unk4; s32 unk8; u16 unkC; } Dma;
Dma *D_0064D804;
u64 *D_0064D80C;
u64 *D_0064D810;
char *D_0064D818;

typedef struct { u16 id; u16 qwc; } T;
T *D_0064D81C;
u64 *D_0064D820;
u64 D_0064D828;
u32 D_0064D834;
s32 D_0064D838;
