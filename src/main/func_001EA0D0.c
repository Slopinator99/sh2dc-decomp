/* CFLAGS: -O3,p */
/* wrapPrintSetBuffer: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 count, max, init, wait, attr; char *option; } Sema; extern s32 D_0036E6D0; s32 CreateSema(Sema *); void WaitSema(s32); void SignalSema(s32);
extern s32 D_01181030, D_01181020, D_01181038, D_01181040; extern char *D_01181048[2], *D_01181050;
void wrapPrintSetBuffer(char *buf, s32 size, s32 mode) { if (D_0036E6D0 == -1) { Sema s; s.init = 0; s.max = 0; s.option = "for wrap print"; D_0036E6D0 = CreateSema(&s); } else WaitSema(D_0036E6D0);
 if (size == 0) buf = 0; if (buf == 0) size = 0; D_01181030 = mode; D_01181020 = 0; D_01181038 = 0; D_01181040 = size >> 1; D_01181048[0] = buf; D_01181048[1] = buf + D_01181040; if (D_01181040) { *D_01181048[0] = 0; *D_01181048[1] = 0; } D_01181050 = D_01181048[0]; SignalSema(D_0036E6D0); }
