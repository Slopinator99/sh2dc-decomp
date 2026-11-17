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

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
typedef struct { __int128 v; } Q16;
void func_25D940();
s32 func_25D8D0();
void func_1C6B10();
s32 func_221570();
void func_11FEC0();
void func_120E60();
s32 func_1BACC0();
void func_120EC0();
void func_19CED0();
void func_120FB0(f32, s32, Q16 *);
extern u8 D_127AA80[];
extern s32 D_3D2620;
extern s32 D_3D2618;
extern s32 D_01F28590;
extern Q16 D_01F285C0;

s32 func_01F25500(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        func_25D940(&D_3D2620, b);
        n = func_25D8D0(&D_3D2620);
        *(u8 **)0x01F287D8 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F287D8;
        func_25D940(&D_3D2618, b);
        func_1C6B10(0, -1);
        *(s32 *)0x01F287D8 = func_221570(PL, *(s32 *)0x01F287D8);
        func_11FEC0(PL, 1);
        func_120E60();
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F28590) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(s32 *)0x01F287D8 = func_221570(PL, *(s32 *)0x01F287D8);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        src = &D_01F285C0;
        pq = &q;
        *pq = *src;
        func_120FB0(1.91986f, PL, pq);
        return 1;
    }
    return 0;
}
