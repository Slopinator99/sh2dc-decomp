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
void func_1D16A0();
s32 func_221320();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_120EC0();
void func_19CED0();
void func_1D9D50();
void func_120FB0(s32, Q16 *, f32);
extern s32 D_01F27794;
extern s8 D_01F27790[];
extern s8 D_3D3480[];
extern s8 D_3D0730[];
extern s8 D_01F277C0[];
extern s8 D_01F277D0[];
extern Q16 D_01F277E0;

s32 func_01F25990(void) {
    Q16 q;
    s32 state;

    state = *(volatile s32 *)0x01137720;
    switch (state) {
    case 0:
        D_01F27794 = *(s32 *)0x01F27B10;
        func_1D16A0(0, 0x206, 0x11);
        *(s32 *)0x01F27B00 = func_221320(0x206, D_3D3480, *(s32 *)0x01F27B00, 0);
        func_1D9AD0(0);
        func_11FEC0(*(volatile s32 *)0x003FF780, 1);
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (func_1BACC0(D_01F27790) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        func_11FEC0(*(volatile s32 *)0x003FF780, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        *(s32 *)0x01F27B00 = func_221320(0x206, D_3D0730, *(s32 *)0x01F27B00, 1);
        func_1D9D50(0x206, 0x11, 0, D_01F277C0, D_01F277D0, 0xD);
        {
            Q16 *src = &D_01F277E0;
            Q16 *pq = &q;
            *pq = *src;
            func_120FB0(*(s32 *)0x003FF780, pq, -0.566514075f);
        }
        return 1;
    }
    return 0;
}
