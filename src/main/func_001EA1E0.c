/* CFLAGS: -O3,p */
/* wrapPrintSwapBuffer: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned long u64; typedef long s64; typedef char *va_list; typedef struct { s32 a; s32 b; void *out; } Re; extern Re *D_003AE98C; extern s32 D_01181028, D_0036E6D0, D_01181020, D_01181030, D_01181038, D_01181040; extern char *D_01181050, *D_01181048[2]; char *strncpy(char *, const char *, s32); char *wrapPrintSwapBuffer(void); s32 wrapPrintDirect(const char *, ...); void WaitSema(s32); void SignalSema(s32); s32 vsprintf(char *, const char *, va_list); s32 vfprintf(void *, const char *, va_list);
static inline void di(void) { u32 m = 0x10000; u32 v; do { asm { .set noreorder
 nop
 di
 sync.p
 mfc0 v, $12
 .set reorder
 } v &= m; } while (v); }
static inline void ei(void) { asm { ei
 } }
char *wrapPrintSwapBuffer(void) { char *r; di(); r = 0; if (D_01181040 != 0 && D_01181050 != (char *) D_01181048) { strncpy(D_01181048[!D_01181038], D_01181048[D_01181038], D_01181040); r = D_01181048[D_01181038]; D_01181038 = !D_01181038; D_01181050 = D_01181048[D_01181038]; *D_01181048[D_01181038] = 0; } ei(); return r; }
