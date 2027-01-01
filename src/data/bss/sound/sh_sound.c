/* Variables without a start value of src/sound/sh_sound.c (which file they belong to follows from who uses them). Sorted by address. */
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

typedef struct { s32 v; char x4[0x2C]; } S30Int;
S30Int D_010F18F4[7];

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { s32 id; s32 p4[3]; V4 pos; f32 vol; s16 room; u8 on, bank; s16 p28, x2A; f32 time; f32 fade; s32 p34[3]; } Se;
Se D_010F1A70[4];
