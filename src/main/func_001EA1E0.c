/* CFLAGS: -O3,p */
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned long u64; typedef long s64; typedef char *va_list; typedef struct { s32 a; s32 b; void *out; } Re; extern Re *D_003AE98C; extern s32 D_01181028, D_0036E6D0, D_01181020, D_01181030, D_01181038, D_01181040; extern char *D_01181050, *D_01181048[2]; extern char D_003C55A0[], D_003C55D0[]; char *func_0029B988(char *, const char *, s32); char *func_001EA1E0(void); s32 func_001EA2F0(const char *, ...); void func_002A9060(s32); void func_002A9040(s32); s32 func_0029F710(char *, const char *, va_list); s32 func_0029D2E0(void *, const char *, va_list);
static inline void di(void) { u32 m = 0x10000; u32 v; do { asm { .set noreorder
 nop
 di
 sync.p
 mfc0 v, $12
 .set reorder
 } v &= m; } while (v); }
static inline void ei(void) { asm { ei
 } }
char *func_001EA1E0(void) { char *r; di(); r = 0; if (D_01181040 != 0 && D_01181050 != (char *) D_01181048) { func_0029B988(D_01181048[!D_01181038], D_01181048[D_01181038], D_01181040); r = D_01181048[D_01181038]; D_01181038 = !D_01181038; D_01181050 = D_01181048[D_01181038]; *D_01181048[D_01181038] = 0; } ei(); return r; }
