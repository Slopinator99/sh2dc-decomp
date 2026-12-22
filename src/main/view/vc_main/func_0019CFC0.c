/* CFLAGS: -O2,p */
#pragma enumsalwaysint off
typedef enum { T0, T1, T2, T3, T4, T5 } Ty;
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
typedef struct { s32 x0, x4; u16 x8; s8 pA[0x66]; f32 v70[4]; s8 p80[0x20]; f32 fA0; s8 pA4[0x1C]; f32 vC0[4]; s8 pD0[0x10]; f32 vE0[4]; } W; extern W D_010F6DD0; typedef struct { s8 p[0x44]; u32 x44; u8 x48; s8 p49[0x23]; s32 x6C; } Rd; extern Rd *D_01101800; typedef struct { s8 p[0x24]; s32 x24; } Gl; extern Gl *D_011377A0;
void func_0019D2D0(void); void func_0019DC30(W *, s32); s32 func_0019EB30(W *); Ty func_0019D5D0(W *); f32 func_0019D790(s32, Ty, W *); f32 func_0019D960(Ty, f32, W *); void func_0019DB20(Ty, f32, s32); void func_00261C30(W *, s32); void func_001A34F0(s32 *, s32 *, f32, f32, W *); void func_001A0F00(W *, Ty, s32, u16, u8, f32); void func_001A3880(W *, s32); void func_001A4D20(W *); void func_0019FB60(W *, Ty, u8, f32, f32); void func_001A0D50(f32 *, f32 *); void func_001A3A20(W *, s32, Ty, s32); void func_001A4720(W *, Ty); void func_00243640(void); s32 func_0019D3F0(f32 *, f32 *, f32 *, f32 *);
s32 func_0019CFC0(void) {
    f32 pos[4];
    f32 ang[4];
    s32 wp;
    u16 fl;
    Ty type;
    u8 area;
    f32 far;
    f32 self;
    s32 warp;
    s32 cp;

    {
        f32 * h0 = pos;
        cpv(h0, D_010F6DD0.v70);
    }
    {
        f32 * h20 = ang;
        cpv(h20, D_010F6DD0.vE0);
    }
    if (!D_010F6DD0.x0) {
        return 0;
    }
    func_0019D2D0();
    func_0019DC30(&D_010F6DD0, D_010F6DD0.x4);
    warp = func_0019EB30(&D_010F6DD0);
    fl = D_01101800->x44;
    area = D_01101800->x48;
    type = func_0019D5D0(&D_010F6DD0);
    far = func_0019D790(D_010F6DD0.x8 & 0x200, type, &D_010F6DD0);
    self = func_0019D960(type, far, &D_010F6DD0);
    if (!(D_010F6DD0.x8 & 3)) {
        func_0019DB20(type, far, warp);
    }
    if (D_010F6DD0.x8 & 0x10) {
        D_010F6DD0.fA0 = -1.0f;
    }
    if (!(D_010F6DD0.x8 & 3)) {
        func_00261C30(&D_010F6DD0, D_011377A0->x24);
    }
    func_001A34F0(&wp, &cp, self, far, &D_010F6DD0);
    if (!(D_010F6DD0.x8 & 1)) {
        func_001A0F00(&D_010F6DD0, type, cp, fl, area, far);
    }
    func_001A3880(&D_010F6DD0, cp);
    if (!(D_010F6DD0.x8 & 1)) {
        func_001A4D20(&D_010F6DD0);
    }
    if (!(D_010F6DD0.x8 & 2)) {
        func_0019FB60(&D_010F6DD0, type, area, far, self);
        if ((D_01101800->x44 & 0x10) && (!D_01101800->x6C || type == 3)) {
            func_001A0D50(D_010F6DD0.vC0, D_010F6DD0.v70);
        }
    }
    func_001A3A20(&D_010F6DD0, wp, type, D_010F6DD0.x8 & 0x80);
    func_001A4720(&D_010F6DD0, type);
    func_00243640();
    return func_0019D3F0(pos, D_010F6DD0.v70, ang, D_010F6DD0.vE0);
}
