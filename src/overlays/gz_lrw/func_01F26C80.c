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
void func_1F0D00(s32, f32);
void func_1D9AD0();
s32 func_1BACC0();
s32 func_1F0F30();
void func_120EC0();
void func_19CED0();
void func_120FB0(f32, s32, Q16 *);
extern u8 D_127AA80[];
extern s32 D_3D2F88;
extern s32 D_3D2F90;
extern s32 D_01F29860;
extern Q16 D_01F29890;

s32 func_01F26C80(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    u8 *b;
    s32 n;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        func_25D940(&D_3D2F88, b);
        n = func_25D8D0(&D_3D2F88);
        *(u8 **)0x01F29A20 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F29A20;
        func_25D940(&D_3D2F90, b);
        func_1C6B10(0, -1);
        *(s32 *)0x01F29A20 = func_221570(PL, *(s32 *)0x01F29A20);
        func_11FEC0(PL, 1);
        func_120E60();
        *(volatile s32 *)0x01144FB0 = 0;
        func_1F0D00(3, 0.0f);
        func_1F0D00(4, 0.3f);
        func_1D9AD0(1);
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F29860);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 10.0f)) {
            func_1F0D00(2, 0.3f);
        }
        if (r != 0) {
            ST(0x10);
        }
        break;
    case 0x10:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
    case 0xD:
        *(s32 *)0x01F29A20 = func_221570(PL, *(s32 *)0x01F29A20);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        func_1D9AD0(0xF);
        src = &D_01F29890;
        pq = &q;
        *pq = *src;
        func_120FB0(1.5707964f, PL, pq);
        func_1F0D00(4, 0.0f);
        return 1;
    }
    return 0;
}
