/* CFLAGS: -O1,p */
/* GSFilterExec4NextLoop (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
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
int func_00181730();
int func_001817E0();
Q_WORDDATA* func_00182040();
void func_00182090();
int func_0018EF10();
int func_00195670();
unsigned int func_00195990();
unsigned int func_001959E0();
void func_001A7130();
extern char D_002D4AA0[];
void func_00181B40();
typedef struct {
    f32 x, y, z;
} Vec3;
extern Vec3 D_002E2D30;
extern Q_WORDDATA D_00E764C0;

void func_001A7260(s32 arg0) {
    Vec3 v;
    Q_WORDDATA *w;
    Q_WORDDATA *pack;

    v = D_002E2D30;
    w = &D_00E764C0;
    func_00181730();
    func_00195670(D_002D4AA0);
    func_00182090(w);
    pack = func_00182040();
    func_00181B40(w, arg0);
    func_0018EF10(pack);
    if (func_001817E0() == 1) {
        func_00195990(D_002D4AA0);
        func_001A7130(1);
        func_001959E0(D_002D4AA0);
    }
}
