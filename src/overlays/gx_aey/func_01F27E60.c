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
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_198B10(s32, Q16 *, s32, f32);
void func_2219D0();
void func_19CED0();
void func_120EC0();
extern s32 D_127AA80;
extern s32 D_3D2F00;
extern s32 D_01F2B210;
extern s32 D_01F2B1E0;
extern Q16 D_01F2B250;

s32 func_01F27E60(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D2F00, b);
        func_21F810(&D_01F2B210, 0);
        func_1D9AD0(2);
        func_11FEC0(PL, 1);
        *(s32 *)0x01F2B390 = 0;
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F2B1E0);
        if (!(*(volatile f32 *)0x01144FB0 < 60.0f) && *(s32 *)0x01F2B390 == 0) {
            src = &D_01F2B250;
            pq = &q;
            *pq = *src;
            func_198B10(0x3E85, pq, 0, 1.0f);
            *(s32 *)0x01F2B390 = 1;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x102);
        func_2219D0(0x42D);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_120EC0();
        return 1;
    }
    return 0;
}
