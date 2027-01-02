/* CFLAGS: -O2,p */
/* memoDrawCodePicture: a name of ours, the original name is not known */
#include "sh2_types.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern void *D_011444C0; extern u32 D_01137804, D_01137808; extern s16 D_00375590, D_00375592, D_00375594, D_00375596, D_00375598, D_0037559A, D_0037559C, D_0037559E; extern u16 D_00375588, D_0037558A, D_0037558C, D_0037558E; extern u16 D_00375570[][4], D_00375572[][4], D_00375574[][4], D_00375576[][4];
void PictureLoadImage(void *, s32, s32, s32); void shQzero(void *, s32); void PictureDraw(PicDraw_Data *);
#define B(n) ((D_01137804 >> n) & 1)
#define SEL(a, b, c) if (B(a)) n = 0; else if (B(b)) n = 1; else if (B(c)) n = 2; else return;
#define UV pic.us0 = D_00375570[n][0]; pic.vt0 = D_00375572[n][0]; pic.us1 = D_00375574[n][0]; pic.vt1 = D_00375576[n][0]; pic.status |= 4; PictureDraw(&pic);
#define T3(a, b, c) ((n == 0 && B(a)) || (n == 1 && B(b)) || (n == 2 && B(c)))
#define ROT if T3(10, 19, 28) { x0 = x2 = D_00375590; y0 = y1 = D_00375592; x1 = x3 = D_00375594; y2 = y3 = D_00375596; } else if T3(11, 20, 29) { x0 = x1 = D_00375594; y0 = y2 = D_00375592; y1 = y3 = D_00375596; x2 = x3 = D_00375590; } else if T3(12, 21, 30) { x0 = x2 = D_00375594; y0 = y1 = D_00375596; x1 = x3 = D_00375590; y2 = y3 = D_00375592; } else { x0 = x1 = D_00375590; y0 = y2 = D_00375596; y1 = y3 = D_00375592; x2 = x3 = D_00375594; }
#define PUT(p) pic.otp = p; pic.x0 = x0; pic.y0 = y0; pic.x1 = x1; pic.y1 = y1; pic.status |= 2; pic.x2 = x2; pic.y2 = y2; pic.x3 = x3; pic.y3 = y3; pic.status |= 0x80; UV
void memoDrawCodePicture(void) { PicDraw_Data pic; s32 n; s32 x0, y0, y1, x1, x2, y2, x3, y3; PictureLoadImage(D_011444C0, 2, -1, -1); shQzero(&pic, 0x44); pic.ap = D_011444C0; pic.tex = -1; pic.clut = -1; pic.status |= 1; pic.otp = 3; pic.a = 0x80; pic.alpha_a = 0; pic.alpha_b = 1; pic.alpha_c = 0; pic.alpha_d = 1; pic.alpha_fix = 0x80; pic.status |= 0x20; if (!(D_01137808 & 1)) { pic.x0 = D_00375598; pic.y0 = D_0037559A; pic.x1 = D_0037559C; pic.y1 = D_0037559E; pic.status |= 2; pic.us0 = D_00375588; pic.vt0 = D_0037558A; pic.us1 = D_0037558C; pic.vt1 = D_0037558E; pic.status |= 4; PictureDraw(&pic); } SEL(7, 16, 25) pic.x0 = D_00375590; pic.y0 = D_00375592; pic.x1 = D_00375594; pic.y1 = D_00375596; pic.status |= 2; UV SEL(8, 17, 26) ROT PUT(4) SEL(9, 18, 27) ROT PUT(5) }
