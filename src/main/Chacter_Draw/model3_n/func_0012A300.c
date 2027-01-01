/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p0[3]; u32 n; s32 ofs; u8 p14[0x50]; u32 flag; } Model;
u8 *Model3SkeletonStructure(void *model_) { Model *model = model_; u8 *structure; s32 i; u8 d; u32 mask;structure = (u8 *)model + model->ofs;mask = 1; if (!(model->flag & 1)) { for (i = 0; i < model->n; i++) { d = structure[i]; if (d < 0xFE) d = (u32)d >> 1; structure[i] = d; } model->flag |= 1; } return structure; }
