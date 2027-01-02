/* CC: ee-gcc -O2 -G0 --as296 */
/* printfDoubleToInt: a name of ours, the original name is not known */
typedef unsigned long u_long;
int printfDoubleToInt(double x) { u_long d = *(u_long *)&x; long e; e = (d << 1) >> 53; e -= 0x433; if (e < -0x35) return 0; if (e >= 13) return 9999; d = (d << 12) >> 12; d |= 1UL << 52; if (e < 0) { e = -e; d >>= e - 2; if ((d & 3) == 3) d = (d >> 2) + 1; else d >>= 2; } else { d <<= e; } return d; }
