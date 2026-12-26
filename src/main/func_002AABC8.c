/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64; typedef float f32; typedef double f64;
extern void (*D_003B11AC)(s32); void func_002AAA60(f64);
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define OUT(c) D_003B11AC(c)
void func_002AABC8(char *p, char *ap) { char buf[32]; char c; char *s; char *pad; s32 mod; s32 n; u64 v; s64 sv; f32 f;
while (*p) { pad = 0; mod = 0; if (*p == '%') { again: p++; switch (*p) {case '0': n = p[1] - '0'; c = p[2]; if ((u8)n < 10) { if ((u32)(c - '0') < 10) { n = n * 10 + (c - '0'); if (n > 31) n = 31; p += 2; } else p++; { char *e = buf + 31; pad = e - n; } if (n > 0) { zl: buf[31 - n] = '0'; n--; if (n > 0) goto zl; } } goto again;
case 'l': mod = 'l'; goto again;
case 'h': mod = 'h'; goto again;
case 'o': if (mod == 'l') v = va_arg(ap, u64); else if (mod == 'h') v = va_arg(ap, u16); else v = va_arg(ap, u32); s = &buf[31]; buf[31] = 0; if (v == 0) { *--s = '0'; } else { while (v) { *--s = (v & 7) + '0'; v >>= 3; } } if (pad && pad < s) s = pad; while (*s) OUT(*s++); break;
case 'x': if (mod == 'l') v = va_arg(ap, u64); else if (mod == 'h') v = va_arg(ap, u16); else v = va_arg(ap, u32); s = &buf[31]; buf[31] = 0; if (v == 0) { s--; *s = '0'; } else { for (; v; ) { { u64 d = v & 15; if (d < 10) *--s = d + '0'; else *--s = d + ('a' - 10); v >>= 4; } } } if (pad && pad < s) s = pad; while (*s) OUT(*s++); break;
case 'd': if (mod == 'l') sv = va_arg(ap, s64); else if (mod == 'h') sv = va_arg(ap, s16); else sv = va_arg(ap, s32); s = &buf[31]; buf[31] = 0; if (sv == 0) { *--s = '0'; } else { if (sv < 0) { sv = -sv; OUT('-'); } while (sv) { *--s = sv % 10 + '0'; sv /= 10; } } if (pad && pad < s) s = pad; while (*s) OUT(*s++); break;
case 'u': if (mod == 'l') v = va_arg(ap, u64); else if (mod == 'h') v = va_arg(ap, u16); else v = va_arg(ap, u32); s = &buf[31]; buf[31] = 0; if (v == 0) { *--s = '0'; } else { for (; v; ) { *--s = v % 10 + '0'; v /= 10; } } if (pad && pad < s) s = pad; while (*s) OUT(*s++); break;
case 'e': case 'f': f = va_arg(ap, f32); if (f == 0.0f) { OUT('0'); break; } func_002AAA60(f); break;
case 's': { char *t = va_arg(ap, char *); if (*t == 0) { OUT('('); OUT('n'); OUT('u'); OUT('l'); OUT('l'); OUT(')'); } else { s = t; do { OUT(*s); s++; } while (*s); } } break;
case 'c': sv = va_arg(ap, char); OUT(sv); break;
} } else OUT(*p); p++; } }
