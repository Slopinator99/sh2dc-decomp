/* CFLAGS: -O3,p --mwcc233 */
/* wrapPrintf: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned long u64; typedef long s64; typedef char *va_list; typedef struct { s32 a; s32 b; void *out; } Re; extern Re *D_003AE98C; extern s32 D_01181028, D_0036E6D0, D_01181020, D_01181030, D_01181038, D_01181040; extern char *D_01181050, *D_01181048[2]; char *strncpy(char *, const char *); char *wrapPrintSwapBuffer(void); s32 wrapPrintDirect(const char *, ...); void WaitSema(s32); void SignalSema(s32); s32 vsprintf(char *, const char *, va_list); s32 vfprintf(void *, const char *, va_list);
static inline void di(void) { register u32 m, v; asm volatile { lui m, 1
 } do { asm { nop
 di
 sync.p
 mfc0 v, $12
 and v, v, m
 } } while (v); }
static inline void ei(void) { asm { ei
 } }
s32 wrapPrintf(const char *f, ...) { va_list a; s32 r; char *s; if (D_01181028 != 0) { r = 0; } else { a = ((char *) __builtin_next_arg(f) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8)); WaitSema(D_0036E6D0); if (D_01181020 != 0) { s = wrapPrintSwapBuffer(); if (s != 0 && *s != 0) wrapPrintDirect(D_01181030 != 0 ? "== iprintf begin ==\n%s== iprintf end ==\n" : "%s", s); r = vfprintf(D_003AE98C->out, f, a); } else { di(); r = D_01181050 != 0 ? vsprintf(D_01181050, f, a) : 0; D_01181050 += r; ei(); } SignalSema(D_0036E6D0); } return r; }
