/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
static __inline__ s8 *sk(s8 *p) { while (*p != 0 && *p != ':') p++; if (*p == ':') p++; return p; }
static __inline__ s32 is(s8 *p) { return *p == 0x5C; }
static __inline__ s32 is2(s8 *p) { if (*p == 0x5C) return 1; return 0; }
s8 *name_skip_cdrom0(s8 *p) { s8 *ret; if (*p == 0x5C) { ret = p; } else { ret = p; ret = sk(ret); } return ret; }
