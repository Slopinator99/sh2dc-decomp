/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 no, p4, p8; s16 x0, y0, x1, y1; s32 p14[2]; s32 u0, v0, u1, v1; s8 p2C[3]; u8 a, b, c, d, e, f; s8 p35[11]; s16 lay; s16 fl; } PD;
extern s32 D_011444C0; extern s8 D_01137C38[]; typedef struct { s16 x, y; } P2; typedef struct { s16 x0, y0, x1, y1; } P4; extern P2 D_00375290[][4]; extern P4 D_00375170[][4]; void func_001B8BE0(s32, s32, s32, s32); void func_00175B70(void *, s32); void func_001B8070(PD *);
void func_0021A320(void) {
    PD pic;
    s32 i;
    s32 no;
    s16 x;
    s16 y;
    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70(&pic, 0x44);
    pic.no = D_011444C0;
    pic.p4 = -1;
    pic.p8 = -1;
    pic.fl |= 1;
    pic.lay = 3;
    pic.a = 0x80;
    pic.b = 0;
    pic.c = 1;
    pic.d = 0;
    pic.e = 1;
    pic.f = 0x80;
    pic.fl |= 0x20;
    for (i = 0; i < 4; i++) {
        no = D_01137C38[i];
        x = D_00375290[no][i].x;
        pic.x0 = x;
        y = D_00375290[no][i].y;
        pic.y0 = y;
        pic.x1 = x + (D_00375170[no][i].x1 - D_00375170[no][i].x0) * 16;
        pic.y1 = y + (D_00375170[no][i].y1 - D_00375170[no][i].y0) * 16;
        pic.fl |= 2;
        pic.u0 = D_00375170[no][i].x0 * 16;
        pic.v0 = D_00375170[no][i].y0 * 16;
        pic.u1 = (D_00375170[no][i].x1 - 1) * 16;
        pic.v1 = (D_00375170[no][i].y1 - 1) * 16;
        pic.fl |= 4;
        func_001B8070(&pic);
    }
}
