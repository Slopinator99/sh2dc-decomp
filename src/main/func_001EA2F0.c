/* CFLAGS: -O3,p --mwcc233 */
/* wrapPrintDirect: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned long u64; typedef long s64; typedef char *va_list; typedef struct { s32 a; s32 b; void *out; } Re; extern Re *D_003AE98C; extern s32 D_01181028; s32 vfprintf(void *, const char *, va_list);
s32 wrapPrintDirect(const char *f, ...) { va_list a; if (D_01181028 != 0) return 0; a = ((char *) __builtin_next_arg(f) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8)); return vfprintf(D_003AE98C->out, f, a); }
