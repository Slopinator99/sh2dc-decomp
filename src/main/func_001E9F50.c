/* CFLAGS: -O3,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 status; void *entry; void *stack; s32 size; void *gp; s32 pri; s32 cur; s32 attr; s32 option; } Th; s32 func_002A8E20(Th *); extern s32 D_004074F0[];
s32 func_001E9F50(void *entry, void *stack, s32 size, s32 pri, s32 option) { Th t; t.entry = entry; t.stack = stack; t.size = size; t.pri = pri; t.option = option; t.gp = D_004074F0; return func_002A8E20(&t); }
