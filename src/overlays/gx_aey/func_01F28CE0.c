/* CFLAGS: -O1,p */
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

typedef struct { __int128 v; } Q16;
s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
void func_26F970();
void func_26FB50();
extern s32 D_01F2B2D0;
extern s32 D_3D1590;
extern Q16 D_01F2B300;

void func_01F28CE0(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 v;
    u32 f;

    v = func_1B8E10();
    if (v == 0x18) {
        f = *(volatile u32 *)0x011377B8;
        if (((f >> 5) & 1) && !((f >> 7) & 1)) {
            func_21F810(&D_01F2B2D0, 0);
            *(s32 *)0x01F2B3A0 = func_2215F0(&D_3D1590, 0x200);
            func_1C6B10(0, -1);
        }
    }
    if (v == 0x16) {
        src = &D_01F2B300;
        pq = &q;
        *pq = *src;
        func_26F970(pq, 5);
    } else {
        func_26FB50();
    }
}
