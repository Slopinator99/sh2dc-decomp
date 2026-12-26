/* CC: ee-gcc -O2 -G0 */
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64; typedef unsigned char u8; typedef short s16;
typedef struct { u64 a, m; } E; extern E D_003B2140[];
static inline u64 in(s32 i, void * x) { u32 s; u64 r; u64 k; u64 y; s64 z; u64 z2; E *e; s64 n; u64 pd; r = 0; s = 0;  if ((u32)i < 10) {    switch (D_003B2140[i].m) { default: break;
case 0xFFFFFFFFFFUL: s = 0; break;
case 0xFFFF000000UL: s = 24; break;
case 0xFF00000000UL: s = 32; break; } y = D_003B2140[i].a; y |= ((u64)x << s); r = y; } return r; }
u64 func_002B8D00(u32 i, void * x) { return in(i, x); }
