/* shGameKeyGetStick (src/Multi_thr/pad/keydata.c, beta debug symbols, exact) */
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

extern s32 D_00366550[6];

s32 func_001C95F0(s8 *pad, u8 mask, s32 bits) {
    s32 mn;
    s32 mx;
    s32 i;
    s32 c;
    s32 v;

    mn = 0;
    mx = 0;
    for (i = 0; mask != 0 && i < 6; i++) {
        if (mask & 1) {
            c = pad[D_00366550[i]];
            v = c >> (8 - bits);
            if (v == 0) {
                if (c > 0) {
                    v = 1;
                }
                if (c < 0) {
                    v = -1;
                }
            }
            if (v < 0) {
                if (v < mn) {
                    mn = v;
                }
            } else if (mx < v) {
                mx = v;
            }
        }
        mask >>= 1;
    }
    return mx + mn;
}
