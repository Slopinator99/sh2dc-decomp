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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs off
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
typedef struct { __int128 v; } Q16;
extern Q16 D_01F26960, D_01F26970, D_01F26980;
extern s32 D_3D1908, D_127AA80, D_01F26860, D_01F26830, D_3D1168;
extern s32 D_01F268F0, D_01F26900, D_01F26910, D_01F26920;
extern f32 D_01F26930[];
extern volatile s32 D_01F27990;
extern volatile f32 D_1144FB0;
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1D8F40();
s32 func_11ED60();
void func_11E120();
s32 func_1BACC0();
void func_125890();
int func_198B10(int sd_no, float volume, void *pos, int status);
void func_2219D0();
void func_120EC0();
s32 func_2215F0();
void func_221320();
void func_1D9D50();
void func_19CED0();
#define PF ((f32 *)D_3FF780)

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 r;
    Q16 q20;
    Q16 q30;
    Q16 q40;
    Q16 *p20;
    Q16 *p30;
    Q16 *p40;
    Q16 *s;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_25D940(&D_3D1908, (s32 *)&D_127AA80);
        func_21F810(&D_01F26860, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        s = &D_01F26970;
        *(p30 = &q30) = *s;
        s = &D_01F26960;
        *(p20 = &q20) = *s;
        func_1D8F40(0x208, 0, p20, p30, 0);
        func_11E120(func_11ED60(0x208, 0), 0);
        D_01F27990 = 0;
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F26830);
        if (!(D_1144FB0 <= D_01F26930[D_01F27990])) {
            func_125890(0);
            D_01F27990 = D_01F27990 + 1;
        }
        if (r == 0) {
            break;
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_1F0D00(3, 0.0f);
        } else {
            func_1F0D00(1, 0.0f);
        }
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        s = &D_01F26980;
        *(p40 = &q40) = *s;
        func_198B10(0x3E86, 1.0f, p40, 0);
        func_2219D0(0x103);
        func_2219D0(0x208);
        func_2219D0(0x40C);
        func_2219D0(0x40D);
        func_2219D0(0x40E);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        r = func_2215F0(&D_3D1168, 0x400);
        func_1C6B10(0, -1);
        func_221320(0x201, &D_3D1168, r, 1);
        func_1D9D50(0x201, 6, 0, &D_01F268F0, &D_01F26900, 0xD);
        func_1D9D50(0x201, 7, 1, &D_01F26910, &D_01F26920, 0xE);
        PF[8] = -21300.0f;
        PF[10] = -100950.0f;
        PF[13] = 0.0f;
        func_19CED0(1);
        func_1F0D00(4, 0.0f);
        D_11377B8 |= 0x8000000;
        return 1;
    }
    return 0;
}
