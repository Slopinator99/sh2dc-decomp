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
void func_1D9AD0();
void func_120E60();
void func_11FEC0();
s32 func_1BACC0();
void func_1D16A0();
void func_120EC0();
void func_120FB0(f32, s32, Q16 *);
void func_1D9D50();
void func_19CED0();
extern s32 D_01F27110;
extern s32 D_01F27114;
extern Q16 D_01F27140;
extern s32 D_01F27050;
extern s32 D_01F27060;

s32 func_01F25500(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F27114 = *(s32 *)0x01F27298;
        func_1D9AD0(0);
        func_120E60();
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27110) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x106, 0);
        func_11FEC0(PL, 0);
        func_120EC0();
        src = &D_01F27140;
        pq = &q;
        *pq = *src;
        func_120FB0(1.852627f, PL, pq);
        func_1D9D50(0x43D, 0, 0, &D_01F27050, &D_01F27060, 0);
        func_1D9AD0(0xF);
        func_19CED0(1);
        *(volatile u32 *)0x011378E0 |= 0x10;
        return 1;
    }
    return 0;
}
