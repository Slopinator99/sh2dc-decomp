/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p0; s32 a; s32 b; } H; typedef struct { s32 on; s32 p[15]; } M; extern M Area_Data_Man; extern s32 D_00E56400[]; extern void *D_00E82D70; extern void *D_00E82D74; extern s32 D_00E82D78; s32 *drawEnvGetCurrent(void); s32 sh2gfw_set_TexToTrasMan(s32 *, void *, void *, void *, u16);
void sh2gfw_Set_TrTex(void *pT) { H *pah = pT; s32 *mp = drawEnvGetCurrent(); s32 tmp;tmp = ((*mp & 0xFF0000) >> 12) | (*mp & 0xFF); D_00E82D70 = (s8 *)pah + pah->a; D_00E82D74 = (s8 *)pah + pah->b; D_00E82D78 = sh2gfw_set_TexToTrasMan(D_00E56400, D_00E82D70, D_00E82D74, &Area_Data_Man, tmp | 0x7000); Area_Data_Man.on = 1; }
