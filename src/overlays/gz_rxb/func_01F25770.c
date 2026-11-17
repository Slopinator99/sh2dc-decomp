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
#pragma opt_common_subs on

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
typedef struct { __int128 v; } Q16;
extern s32 D_01F28190;
extern s32 D_01F28188;
extern s32 D_01F28180;
extern s32 D_01F27E74;
extern s32 D_01F27E70;
extern s32 D_3D3250;
extern s32 D_3D11B8;
extern s32 D_01F27EA0;
extern s32 D_01F27EB0;
void func_221320(s32, s32 *, s32, s32);
void func_1D9AD0();
void func_11FEC0();
void func_1D16A0(s32, s32, s32);
s32 func_1BACC0(s32 *);
void func_120EC0(void);
void func_1D9D50(s32, s32, s32, s32 *, Q16 *, s32);
void func_19CED0(s32);

s32 func_01F25770(void) {
    s32 temp_v1;
    Q16 v;
    Q16 *pv;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27E74 = D_01F28190;
        func_221320(0x209, &D_3D3250, D_01F28188, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_1D16A0(0, 0x209, 0xF);
        func_1D16A0(0, 0x209, 0x10);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27E70) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_221320(0x209, &D_3D11B8, D_01F28180, 1);
        pv = &v;
        pv->v = 0;
        func_1D9D50(0x209, 0xF, 0, &D_01F27EA0, pv, 0xD);
        func_1D9D50(0x209, 0x10, 1, &D_01F27EB0, &v, 0xD);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
