/* CFLAGS: -O3,p --mwcc233 */
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned long u64; typedef long s64; typedef char *va_list; typedef struct { s32 a; s32 b; void *out; } Re; extern Re *D_003AE98C; extern s32 D_01181028, D_0036E6D0, D_01181020, D_01181030, D_01181038, D_01181040; extern char *D_01181050, *D_01181048[2]; extern char D_003C55A0[], D_003C55D0[]; char *func_0029B988(char *, const char *); char *func_001EA1E0(void); s32 func_001EA2F0(const char *, ...); void func_002A9060(s32); void func_002A9040(s32); s32 func_0029F710(char *, const char *, va_list); s32 func_0029D2E0(void *, const char *, va_list);
static inline void di(void) { register u32 m, v; asm volatile { lui m, 1
 } do { asm { nop
 di
 sync.p
 mfc0 v, $12
 and v, v, m
 } } while (v); }
static inline void ei(void) { asm { ei
 } }
s32 func_001EA410(const char *f, ...) { va_list a; s32 r; char *s; if (D_01181028 != 0) { r = 0; } else { a = ((char *) __builtin_next_arg(f) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8)); func_002A9060(D_0036E6D0); if (D_01181020 != 0) { s = func_001EA1E0(); if (s != 0 && *s != 0) func_001EA2F0(D_01181030 != 0 ? D_003C55A0 : D_003C55D0, s); r = func_0029D2E0(D_003AE98C->out, f, a); } else { di(); r = D_01181050 != 0 ? func_0029F710(D_01181050, f, a) : 0; D_01181050 += r; ei(); } func_002A9040(D_0036E6D0); } return r; }
