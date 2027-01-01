/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI))); typedef struct { u128 q; } V; extern V D_002D73E0;
#pragma global_optimizer off
void sh2gfw_init_vctagbuf(void *vc) { V w; V v = D_002D73E0; V *a = vc; w = v; a[0] = v; a[1] = w; a[2] = w; a[3] = w; }
