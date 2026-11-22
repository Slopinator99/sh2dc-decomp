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

typedef struct { u8 pad[0x164]; f32 hp; f32 max; } Pl;
extern s32 D_01F27500;
extern volatile s32 D_01F27508;
extern s32 D_01F27420[];
extern f32 D_1144FB0;
extern volatile u32 D_11377C8;
extern s32 D_3D1578, D_375CB0, D_375CF0, D_375D30;
void func_1D9AD0();
void func_221320();
void func_11FEC0();
s32 func_1BACC0();
void func_21D800(s32 *, s32, f64);
void func_2219D0();
void func_120EC0();
void func_19CED0();

/* case 0xD: the comparison result is a flag (t > cur gives c.le.s and the li 1 in its delay); cur is the only float
   variable, the 0.7f * max product is a CSE temporary. */
s32 func_01F26020(void) {
    s32 st;

    st = D_1137720;
    switch (st) {
    case 0:
        func_1D9AD0(2);
        func_221320(0x208, &D_3D1578, D_01F27500, 1);
        func_11FEC0(PL, 1);
        D_01F27420[1] = D_01F27508;
        ST(0x16);
    case 0x16:
        if (func_1BACC0(D_01F27420) != 0) {
            ST(0xD);
        }
        if (!(D_1144FB0 <= 75.5f) && D_1144FB0 <= 76.7f) {
            func_21D800(&D_375CB0, 0, 1.0f);
        }
        if (!(D_1144FB0 <= 110.5f) && D_1144FB0 <= 111.7f) {
            func_21D800(&D_375CF0, 0, 1.0f);
        }
        if (!(D_1144FB0 <= 130.5f) && D_1144FB0 <= 131.7f) {
            func_21D800(&D_375D30, 0, 0.1f);
        }
        break;
    case 0xD: {
        Pl *p = (Pl *)PL;
        f32 *hp;
        f32 cur;
        s32 low = 0.7f * p->max > (cur = *(hp = &p->hp));
        if (low) {
            f32 m = 0.05f * p->max;
            if (m < cur) {
                *hp = m;
            }
        } else {
            *hp -= 0.7f * p->max;
        }
        func_2219D0(0x102);
        func_2219D0(0x208);
        func_2219D0(0x414);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        D_11377C8 &= ~0x100;
        return 1;
    }
    }
    return 0;
}
