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
typedef struct shGameKeyAssign shGameKeyAssign;
struct shGameKeyAssign
{
	unsigned short type;
	unsigned char DIR_AX;
	unsigned char DIR_AY;
	unsigned char DIR_BX;
	unsigned char DIR_BY;
	unsigned char DIR_CX;
	unsigned char DIR_CY;
	unsigned short DRINK;
	unsigned short RADIO;
	unsigned short LIGHT;
	unsigned short ITEM;
	unsigned short MAP;
	unsigned short DECIDE;
	unsigned short CANCEL;
	unsigned short SKIP;
	unsigned short PAUSE;
	unsigned short ACTION;
	unsigned short DASH;
	unsigned short LSLIDE;
	unsigned short RSLIDE;
	unsigned short READY;
	unsigned short VIEW;
};
void shGameKeyGetAssign();
void shGameKeySetAssign();
u16 func_001D11C0();
extern s32 D_01180070;
extern s32 D_01180074;
extern s32 D_01180078;
extern s32 D_0118008C;
extern s32 D_01180090;
extern s32 D_01180094;
extern s32 D_01180098;
extern s32 D_0118009C;
extern s32 D_011800A0;
extern s32 D_011800A4;
extern s32 D_011800A8;
extern s32 D_011800AC;
extern s32 D_011800B0;
extern s32 D_011800B4;
extern s32 D_011800B8;

void func_001D1380(void) {
    shGameKeyAssign sp10;
    u16 temp_v0;

    shGameKeyGetAssign(&sp10);
    sp10.DRINK = func_001D11C0(D_011800B8);
    sp10.LIGHT = func_001D11C0(D_011800A0);
    sp10.ITEM = func_001D11C0(D_011800A4);
    sp10.MAP = func_001D11C0(D_011800B4);
    sp10.DECIDE = func_001D11C0(D_01180070);
    sp10.CANCEL = func_001D11C0(D_01180074);
    sp10.SKIP = func_001D11C0(D_01180078);
    sp10.PAUSE = func_001D11C0(D_011800B0);
    temp_v0 = func_001D11C0(D_01180094);
    sp10.ACTION = temp_v0;
    D_01180098 = temp_v0 & 0xFFFF;
    sp10.DASH = func_001D11C0(D_0118009C);
    sp10.LSLIDE = func_001D11C0(D_01180090);
    sp10.RSLIDE = func_001D11C0(D_0118008C);
    sp10.READY = func_001D11C0(D_011800AC);
    sp10.VIEW = func_001D11C0(D_011800A8);
    shGameKeySetAssign(&sp10);
}
