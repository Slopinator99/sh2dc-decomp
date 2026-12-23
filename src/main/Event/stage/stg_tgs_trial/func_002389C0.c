/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 tex, x4, x8; s16 x0, y0, x1, y1; s32 p14[2]; s32 u0, v0, u1, v1; u8 p2C[3], a; u8 b, c, d, e, f, p35[11]; s16 kind, flg; } Sp;
typedef struct { s16 x, y; } P2; typedef struct { s16 x0, y0, x1, y1; } P4;
extern s32 D_01137720, D_01137718, D_01137710, D_01137708, D_003FF780, D_011444C0; extern u32 D_011377C8; extern s8 D_003D2730[], D_003D2738[], D_01137C38[]; extern P2 D_0037E650[][4]; extern P4 D_0037E530[][4];
void func_0011FF20(s32, s32); s32 func_001B57F0(s32); s32 func_001B6050(s32, s8 *, s8 *); void func_001B6990(void); void func_001B61C0(void); void func_001B8BE0(s32, s32, s32, s32); void func_00175B70(void *, s32); void func_001B8070(Sp *); void func_001B6950(void); void func_001B69D0(void); s32 func_001D1100(s32, s64); s32 func_001F0F30(void);
static inline void set(s32 n) {
    D_01137720 = n;
    D_01137718 = 0;
}
s32 func_002389C0(void) {
    s32 i;
    s32 no;
    Sp s;

    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        if (D_011377C8 & 1) {
            set(2);
        } else {
            set(10);
        }
        break;
    case 10:
        if (func_001B57F0(3)) {
            if (D_01137710) {
                D_01137708 = 0;
                set(13);
            } else {
                set(2);
            }
        }
        break;
    case 2:
        if (func_001B6050(0, D_003D2730, D_003D2738)) {
            set(8);
        }
        break;
    case 8:
    case 7:
    case 4:
        func_001B6990();
        func_001B61C0();
        func_001B8BE0(D_011444C0, 2, -1, -1);
        func_00175B70(&s, 0x44);
        s.tex = D_011444C0;
        s.x4 = -1;
        s.x8 = -1;
        s.flg |= 1;
        s.kind = 3;
        s.a = 0x80;
        s.b = 0;
        s.c = 1;
        s.d = 0;
        s.e = 1;
        s.f = 0x80;
        s.flg |= 0x20;
        for (i = 0; i < 4; i++) {
            no = D_01137C38[i];
            s.x0 = D_0037E650[no][i].x;
            s.y0 = D_0037E650[no][i].y;
            s.x1 = D_0037E650[no][i].x + ((D_0037E530[no][i].x1 - D_0037E530[no][i].x0) << 4);
            s.y1 = D_0037E650[no][i].y + ((D_0037E530[no][i].y1 - D_0037E530[no][i].y0) << 4);
            s.flg |= 2;
            s.u0 = D_0037E530[no][i].x0 << 4;
            s.v0 = D_0037E530[no][i].y0 << 4;
            s.u1 = (D_0037E530[no][i].x1 - 1) << 4;
            s.v1 = (D_0037E530[no][i].y1 - 1) << 4;
            s.flg |= 4;
            func_001B8070(&s);
        }
        if (D_01137720 == 7) {
            func_001B6950();
        }
        func_001B69D0();
        if (D_01137720 == 8) {
            if (func_001D1100(0, (s64)0x100000 << 32)) {
                set(7);
            }
        } else if (D_01137720 == 7) {
            if (func_001B57F0(4)) {
                set(4);
            }
        } else {
            if (func_001F0F30()) {
                set(13);
            }
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
