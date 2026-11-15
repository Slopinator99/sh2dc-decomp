/* kari_setdmatag_and_draw (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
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
typedef struct { long long lo; long long hi; } Q128;
typedef union Q_WORDDATA Q_WORDDATA;
typedef struct sh2gfw_VU_PARMS sh2gfw_VU_PARMS;
union Q_WORDDATA
{
	unsigned int ui32[4];
	unsigned short us16[8];
	float fl32[4];
	unsigned char uc8[16];
	int si32[4];
	short ss16[8];
	char sc8[16];
	unsigned long long ul64[2];
	Q128 ul128;
};
struct sh2gfw_VU_PARMS
{
	float world_screen[4][4];
	float world_clip[4][4];
	float clip_screen[4][4];
	Q_WORDDATA fog_d;
	Q_WORDDATA rgbamax;
	Q_WORDDATA phong_rgbamax;
	Q_WORDDATA rgbamin;
	float local_screen[4][4];
	float local_clip[4][4];
	float light_vector0[4][4];
	float light_color0[4][4];
	float ambient_col[4];
	Q_WORDDATA light_pam[2];
	float light_pos[4][4];
	Q_WORDDATA GifTag_mskRGB;
	Q_WORDDATA Frame_mskRGB;
	Q_WORDDATA GifTag_mskNORMAL;
	Q_WORDDATA Frame_mskNORMAL;
	Q_WORDDATA GifTag_mskALPHA;
	Q_WORDDATA Frame_mskALPHA;
	Q_WORDDATA GifTag_mskZ;
	Q_WORDDATA mskZ;
	Q_WORDDATA GifTag_unmskZ;
	Q_WORDDATA unmskZ;
};
void func_0017A370();
void func_0017A3A0();
void func_0017A420();
void func_0017A470();
void func_00184DA0();
void func_00186990();
Q_WORDDATA* func_00186FB0();
int func_00188FD0();
int func_0018EF10();
extern char D_00E824C0[];
extern char D_00E56400[];

void func_001A7650(void) {
    Q_WORDDATA *pack __attribute__((aligned(16)));
    Q_WORDDATA *top;

    pack = func_00186FB0();
    top = pack;
    func_0017A3A0(&pack);
    func_0017A420(D_00E824C0, &pack, 0);
    func_0017A470(D_00E824C0, &pack);
    func_0017A370(&pack);
    func_0018EF10(top);
    func_00184DA0(D_00E56400);
    func_00186990(D_00E56400);
    func_00188FD0(&pack);
}
