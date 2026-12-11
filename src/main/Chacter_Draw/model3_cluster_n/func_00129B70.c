/* CFLAGS: -O2,p */
/* TransferDefaultClusterNodes (src/Chacter_Draw/model3_cluster_n.c, beta debug symbols, exact) */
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

extern s8 *D_00451868;
void *func_00127530(void);
void func_00129A90(void *, s8 *, s32);
void func_00127440(void *, s32);
void func_00127400(void);
s8 *func_002A69D8(s32);
void func_002A6E00(void *, s32, s32);
s32 func_002A7278(void *, s32, s32);
void func_00129B70(s8 *m) {
    s32 n;
    s8 *buf;
    s8 *src;
    s32 i;
    s32 c;
    s32 q;
    s8 *d;

    n = M2C_FIELD(m, s32 *, 0x44);
    buf = D_00451868;
    src = m + M2C_FIELD(m, s32 *, 0x48);
    i = 0;
    while (i < n) {
        c = n - i;
        c = c <= 0xFF ? c : 0x100;
        q = (i < 0x300 ? i : 0x300) << 4;
        d = func_00127530();
        func_00129A90(d, src + i * 6, c);
        func_00127440(d, 1);
        func_00127400();
        d = func_002A69D8(9);
        M2C_FIELD(d, s32 *, 0x80) = q;
        func_002A6E00(d, 0x11004000, c);
        while (func_002A7278(d, 0, 0) != 0) {
        }
        if (i >= 0x300) {
            d = func_002A69D8(8);
            M2C_FIELD(d, s32 *, 0x80) = q;
            func_002A6E00(d, (s32)(buf + i * 16), c);
            while (func_002A7278(d, 0, 0) != 0) {
            }
        }
        i += c;
    }
}
