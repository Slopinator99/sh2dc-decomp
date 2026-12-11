/* CFLAGS: -O2,p */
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
typedef struct _AnimeInfo _AnimeInfo;
typedef struct _CL_HITPOLY_COLUMN _CL_HITPOLY_COLUMN;
struct _AnimeInfo
{
	unsigned short name;
	unsigned short frame;
	short speed;
	unsigned short start;
	unsigned short end;
	unsigned char loop;
	char pad;
};
struct _CL_HITPOLY_COLUMN
{
	unsigned char kind;
	unsigned char shape;
	unsigned short pad;
	unsigned int weight;
	unsigned int material;
	int flg;
	float p[4][2];
};
_AnimeInfo* func_00120DB0();
int func_0013D2B0();
void func_0020CE70(_CL_HITPOLY_COLUMN* mov, _CL_HITPOLY_COLUMN* atk, float* mov_z, float* atk_z);
extern unsigned int D_011C1900[9];
extern unsigned char D_011C1A3A;
extern unsigned char D_011C1C90;
extern unsigned char D_011C1C95;
extern f32 D_011C1BFC;
extern f32 D_011C1C2C;

void func_0020CE70(_CL_HITPOLY_COLUMN *mov, _CL_HITPOLY_COLUMN *atk, f32 *mov_z, f32 *atk_z) {
    _AnimeInfo *temp_v0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;

    temp_v0 = func_00120DB0(*D_011C1900);
    atk->p[1][1] = 1.0f;
    mov->p[1][1] = 1.0f;
    atk->p[0][0] = 0.0f;
    mov->p[2][0] = 0.0f;
    atk->p[1][0] = 0.0f;
    mov->p[3][0] = 0.0f;
    mov->p[3][1] = D_011C1BFC;
    atk->p[3][1] = D_011C1C2C;
    temp_f0 = M2C_FIELD(*D_011C1900, f32 *, 0x20);
    atk->p[0][0] = temp_f0;
    mov->p[0][0] = temp_f0;
    temp_f0_2 = M2C_FIELD(*D_011C1900, f32 *, 0x28);
    atk->p[1][0] = temp_f0_2;
    mov->p[1][0] = temp_f0_2;
    if (D_011C1C90 != 0) {
        temp_f0_3 = -50.0f + M2C_FIELD(*D_011C1900, f32 *, 0x24);
        atk->p[0][1] = temp_f0_3;
        mov->p[0][1] = temp_f0_3;
        temp_f0_4 = -150.0f + M2C_FIELD(*D_011C1900, f32 *, 0x24);
        atk->p[2][1] = temp_f0_4;
        mov->p[2][1] = temp_f0_4;
    } else {
        temp_f0_5 = -50.0f + M2C_FIELD(*D_011C1900, f32 *, 0x24);
        atk->p[0][1] = temp_f0_5;
        mov->p[0][1] = temp_f0_5;
        temp_f0_6 = -800.0f + M2C_FIELD(*D_011C1900, f32 *, 0x24);
        atk->p[2][1] = temp_f0_6;
        mov->p[2][1] = temp_f0_6;
    }
    *mov_z = 0.0f;
    *atk_z = 0.0f;
    switch (D_011C1A3A) {
    case 3:
        break;
    case 8:
        switch (temp_v0->name) {
        case 0x15:
            *mov_z = 100.0f;
            break;
        }
        break;
    }
    if (func_0013D2B0() == 0) {
        if (D_011C1C95 == 1) {
            atk->p[3][1] = 50.0f;
            mov->p[3][1] = 50.0f;
            return;
        }
        atk->p[3][1] = 150.0f;
        mov->p[3][1] = 150.0f;
    }
}
