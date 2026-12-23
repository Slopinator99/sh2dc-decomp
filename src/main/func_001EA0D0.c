/* CFLAGS: -O3,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 count, max, init, wait, attr; char *option; } Sema; extern s32 D_0036E6D0; extern char D_003C5518[]; s32 func_002A9020(Sema *); void func_002A9060(s32); void func_002A9040(s32);
extern s32 D_01181030, D_01181020, D_01181038, D_01181040; extern char *D_01181048[2], *D_01181050;
void func_001EA0D0(char *buf, s32 size, s32 mode) { if (D_0036E6D0 == -1) { Sema s; s.init = 0; s.max = 0; s.option = D_003C5518; D_0036E6D0 = func_002A9020(&s); } else func_002A9060(D_0036E6D0);
 if (size == 0) buf = 0; if (buf == 0) size = 0; D_01181030 = mode; D_01181020 = 0; D_01181038 = 0; D_01181040 = size >> 1; D_01181048[0] = buf; D_01181048[1] = buf + D_01181040; if (D_01181040) { *D_01181048[0] = 0; *D_01181048[1] = 0; } D_01181050 = D_01181048[0]; func_002A9040(D_0036E6D0); }
