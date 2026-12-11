/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
extern s32 D_0058B334;
s8 *func_001D8F40(s32, s32, void *, void *, s32);
void func_0016E290(s8 *dp) {
    s8 *sc;
    s8 *e;
    s8 *w;
    s32 x;

    if (D_0058B334 < 12) {
        sc = M2C_FIELD(dp, s8 **, 0x20);
        e = func_001D8F40(0x202, -1, sc + 0x20, sc + 0x30, (s32)M2C_FIELD(sc, void **, 0x100));
        if (e != NULL) {
            w = M2C_FIELD(e, s8 **, 0x1E4);
            w[2] = 7;
            switch (w[4]) {
            case 1:
            case 3:
            case 4:
                w[3] = -1;
                break;
            }
        }
    }
}
