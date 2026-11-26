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
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780

typedef struct {
    s32 a, b, c;
    s16 r0, r1, r2, r3;
    u8 pad14[0x40 - 0x14];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
extern f32 D_1137700;
extern volatile s32 D_01F279C8, D_01F279C0, D_01F279B8, D_01F279B0;
extern volatile f32 D_01F279A8, D_01F279A0;
extern u8 D_127AA80[];
extern s32 D_3D3FF8, D_3D4000, D_3D4008, D_3D4010;
void func_25D940(void *, s32);
s32 func_25D8D0(void *);
void func_1C6B10();
void func_11FF20();
void func_287220(s32, s32, s32, s32);
s32 func_287330(void);
void func_1B6990();
void func_1B69D0();
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
void func_242590();
void func_242730();
void func_1F0D00(s32, f32);
s32 func_01F26230(f32);
void func_01F262D0(void);
void func_01F26580(void);
s32 func_1D1100(s32, u64);

s32 func_01F25D00(void) {
    Msg m;

    switch (D_1137720) {
    case 0:
        D_01F279C8 = (s32)D_127AA80;
        { s32 p = D_01F279C8; func_25D940(&D_3D3FF8, p); }
        D_01F279C0 = D_01F279C8 + ((func_25D8D0(&D_3D3FF8) + 0x7FF) & ~0x7FF);
        { s32 p = D_01F279C0; func_25D940(&D_3D4000, p); }
        D_01F279B8 = D_01F279C0 + ((func_25D8D0(&D_3D4000) + 0x7FF) & ~0x7FF);
        { s32 p = D_01F279B8; func_25D940(&D_3D4008, p); }
        D_01F279B0 = D_01F279B8 + ((func_25D8D0(&D_3D4008) + 0x7FF) & ~0x7FF);
        { s32 p = D_01F279B0; func_25D940(&D_3D4010, p); }
        func_1C6B10(0, -1);
        func_11FF20(PL, 1);
        D_1137700 = 0.0f;
        func_287220(0x3F4, 0, 0, 0);
        func_287220(0xEAD3, 0, 0, 0);
        D_1137720 = D_1137720 + 1;
    case 1:
        func_1B6990();
        func_175B70(&m, 0x44);
        m.s40 = 0;
        func_1B8070(&m);
        func_1B69D0();
        if ((func_287330() & 0xF0) != 0x40 && (func_287330() & 0xF0) != 0x50) {
            func_1F0D00(3, 0.0f);
        } else {
            func_242590();
            func_287220(0x3F7, 0, 0, 0);
            func_1F0D00(3, 0.0f);
            func_1F0D00(4, 1.0f);
            D_1137720 = D_1137720 + 1;
        }
        break;
    case 2:
        D_01F279A8 = -235.0f;
        D_01F279A0 = -11.0f;
        func_01F26230(2.5f);
        func_01F262D0();
        break;
    case 3:
        if (func_01F26230(3.5f) != 0) {
            D_01F279A8 = -1.0f;
            D_01F279A0 = -115.0f;
        } else {
            D_01F279A8 = -235.0f + 234.0f * D_1137700;
            D_01F279A0 = -11.0f - 104.0f * D_1137700;
        }
        func_01F262D0();
        break;
    case 4:
        func_01F26230(1.0f);
        D_01F279A8 = -1.0f;
        D_01F279A0 = -115.0f;
        func_01F262D0();
        break;
    case 5:
        func_01F26230(3.0f);
        func_01F26580();
        break;
    case 6:
        func_01F26230(1.0f);
        D_01F279A8 = -1.0f;
        D_01F279A0 = -115.0f;
        func_01F262D0();
        break;
    case 7:
        if (func_01F26230(1.8225845f) != 0) {
            D_01F279A8 = 110.0f;
            D_01F279A0 = -6.0f;
        } else {
            D_01F279A8 = -1.0f + 111.0f * D_1137700;
            D_01F279A0 = -115.0f + 109.0f * D_1137700;
        }
        func_01F262D0();
        break;
    case 8:
        func_01F26230(2.0f);
        D_01F279A8 = 110.0f;
        D_01F279A0 = -6.0f;
        func_01F262D0();
        break;
    default:
        func_11FF20(PL, 0);
        func_242730();
        return 1;
    }
    if (func_1D1100(0, 0x40000000000000ULL) != 0) {
        D_1137720 = -1;
        func_287220(0x3F4, 0, 0, 0);
    }
    return 0;
}
