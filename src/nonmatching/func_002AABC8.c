/* CC: ee-gcc -O2 -G0 */
/* NON_MATCHING near-match: kernel printf core (%d %u %o %x %f %s %c, 0 and l/h flags). 31 of 370 instructions differ, one
 * instruction short: the zero-padding loop, the `%s` start and the end of the switch.
 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64; typedef float f32; typedef double f64;
extern void (*D_003B11AC)(s32); void func_002AAA60(f64);
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define OUT(c) D_003B11AC(c)
void func_002AABC8(char *p, char *ap) { char buf[32]; s32 mod; char *q; char *pad; s32 n; u64 e_; char *s; s64 sv; u64 v; s32 d;
while (*p) { pad = 0; mod = 0; if (*p == '%') { q = p + 1; again: p = q;
switch (*(p = q)) { case '0': n = q[1] - '0'; if ((u8)n >= 10) { q++; goto again; } if ((u32)(q[2] - '0') < 10) { n = n * 10 + (q[2] - '0'); p = q + 2; if (n > 31) n = 31; } else p = q + 1; { char *e = buf + 31; pad = e - n; } while (n > 0) buf[31 - n--] = '0'; p++; q = p; goto again;
case 'l': mod = 'l'; q++; goto again;
case 'h': mod = 'h'; q++; goto again;
case 'o': v = mod == 'l' ? va_arg(ap, u64) : mod == 'h' ? va_arg(ap, u16) : va_arg(ap, u32); p = &buf[31]; buf[31] = 0; if (v == 0) { *--p = '0'; q++; } else { q++; for (; v; ) { p--; *p = (v & 7) + '0'; v >>= 3; } } if (pad != 0 && p > pad) p = pad; while (*p) OUT(*p++); break;
case 'x': v = mod == 'l' ? va_arg(ap, u64) : mod == 'h' ? va_arg(ap, u16) : va_arg(ap, u32); p = &buf[31]; buf[31] = 0; if (v == 0) { *--p = '0'; q++; } else { q++; while (v) { { u64 d = v & 15; *--p = (d >= 10) ? (d + 0x57) : (d + '0'); v >>= 4; } } } if (pad != 0 && p > pad) p = pad; while (*p) OUT(*p++); break;
case 'd': sv = mod == 'l' ? va_arg(ap, s64) : mod == 'h' ? va_arg(ap, s16) : va_arg(ap, s32); p = &buf[31]; buf[31] = 0; if (sv == 0) { *--p = '0'; q++; } else { if (sv < 0) { sv = -sv; OUT('-'); } q++; for (; sv; ) { p--; *p = sv % 10 + '0'; sv /= 10; } } if (pad != 0 && p > pad) p = pad; while (*p) OUT(*p++); break;
case 'u': v = mod == 'l' ? va_arg(ap, u64) : mod == 'h' ? va_arg(ap, u16) : va_arg(ap, u32); p = &buf[31]; buf[31] = 0; if (v == 0) { *--p = '0'; q++; } else { q++; for (; v; ) { p--; *p = v % 10 + '0'; v /= 10; } } if (pad != 0 && p > pad) p = pad; while (*p) OUT(*p++); break;
case 'e': case 'f': { f32 f = va_arg(ap, f32); if (f == 0.0f) { OUT('0'); q++; } else { q++; func_002AAA60(f); } } break;
case 's': s = va_arg(ap, char *); if (*s == 0) { OUT('('); OUT('n'); OUT('u'); OUT('l'); OUT('l'); OUT(')'); q++; } else { q++; p = s; do { OUT(*p); p++; } while (*(u8 *)p); } break;
case 'c': { sv = va_arg(ap, char); OUT(sv); q++; } break;
} } else { OUT(*p); q = p + 1; } p = q; } }
