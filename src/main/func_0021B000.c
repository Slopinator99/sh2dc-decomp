/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { void *x0; s32 x4, x8; s16 xC, xE, x10, x12, x14, x16, x18, x1A; s32 x1C, x20, x24, x28; u8 x2C, x2D, x2E, x2F, x30, x31, x32, x33, x34, p35[11]; s16 x40, x42; } PD;
extern void *D_011444C0; extern u32 D_01137804, D_01137808; extern s16 D_00375590, D_00375592, D_00375594, D_00375596, D_00375598, D_0037559A, D_0037559C, D_0037559E; extern u16 D_00375588, D_0037558A, D_0037558C, D_0037558E; extern u16 D_00375570[][4], D_00375572[][4], D_00375574[][4], D_00375576[][4];
void func_001B8BE0(void *, s32, s32, s32); void func_00175B70(void *, s32); void func_001B8070(PD *);
#define B(n) ((D_01137804 >> n) & 1)
#define SEL(a, b, c) if (B(a)) n = 0; else if (B(b)) n = 1; else if (B(c)) n = 2; else return;
#define UV pic.x1C = D_00375570[n][0]; pic.x20 = D_00375572[n][0]; pic.x24 = D_00375574[n][0]; pic.x28 = D_00375576[n][0]; pic.x42 |= 4; func_001B8070(&pic);
#define T3(a, b, c) ((n == 0 && B(a)) || (n == 1 && B(b)) || (n == 2 && B(c)))
#define ROT if T3(10, 19, 28) { x0 = x2 = D_00375590; y0 = y1 = D_00375592; x1 = x3 = D_00375594; y2 = y3 = D_00375596; } else if T3(11, 20, 29) { x0 = x1 = D_00375594; y0 = y2 = D_00375592; y1 = y3 = D_00375596; x2 = x3 = D_00375590; } else if T3(12, 21, 30) { x0 = x2 = D_00375594; y0 = y1 = D_00375596; x1 = x3 = D_00375590; y2 = y3 = D_00375592; } else { x0 = x1 = D_00375590; y0 = y2 = D_00375596; y1 = y3 = D_00375592; x2 = x3 = D_00375594; }
#define PUT(p) pic.x40 = p; pic.xC = x0; pic.xE = y0; pic.x10 = x1; pic.x12 = y1; pic.x42 |= 2; pic.x14 = x2; pic.x16 = y2; pic.x18 = x3; pic.x1A = y3; pic.x42 |= 0x80; UV
void func_0021B000(void) { PD pic; s32 n; s32 x0, y0, y1, x1, x2, y2, x3, y3; func_001B8BE0(D_011444C0, 2, -1, -1); func_00175B70(&pic, 0x44); pic.x0 = D_011444C0; pic.x4 = -1; pic.x8 = -1; pic.x42 |= 1; pic.x40 = 3; pic.x2F = 0x80; pic.x30 = 0; pic.x31 = 1; pic.x32 = 0; pic.x33 = 1; pic.x34 = 0x80; pic.x42 |= 0x20; if (!(D_01137808 & 1)) { pic.xC = D_00375598; pic.xE = D_0037559A; pic.x10 = D_0037559C; pic.x12 = D_0037559E; pic.x42 |= 2; pic.x1C = D_00375588; pic.x20 = D_0037558A; pic.x24 = D_0037558C; pic.x28 = D_0037558E; pic.x42 |= 4; func_001B8070(&pic); } SEL(7, 16, 25) pic.xC = D_00375590; pic.xE = D_00375592; pic.x10 = D_00375594; pic.x12 = D_00375596; pic.x42 |= 2; UV SEL(8, 17, 26) ROT PUT(4) SEL(9, 18, 27) ROT PUT(5) }
