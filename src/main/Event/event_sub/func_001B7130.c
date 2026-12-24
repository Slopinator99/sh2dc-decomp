/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Mp; extern Mp *D_011377A0;
void func_001B7130(s32 *list, s32 room, s32 no) { s32 map_id = (D_011377A0->x24 << 16) | room; while (list[0]) { if (list[0] == map_id) break; list += 2; } if (list[0] == 0) { list[1] = 0; list[2] = 0; } list[0] = map_id; if (no >= 0) list[1] |= 1 << no; }
