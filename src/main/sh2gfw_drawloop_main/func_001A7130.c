/* Noise_and_FontDraw (src/sh2gfw_drawloop_main.c, beta debug symbols, fill) */
#include "version.h"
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
void sh2gfw_SendDraw_Noise();
int d1cSend();
int d1sSync();
int DramaDemoNumber();
void fjFontDrawExec();
extern unsigned short D_002D6DD0;
extern unsigned char Noise_Packet;
M2C_UNK func_00181840();
M2C_UNK func_00181A00();
extern u8 D_002D6EA0;
extern u8 D_002D6EA2;
extern Q_WORDDATA D_0064EFB0;

void Noise_and_FontDraw(s32 arg0) {
    Q_WORDDATA *sp20 __attribute__((aligned(16)));

#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (arg0 != 0) {
        d1sSync(0, -1);
    }
    fjFontDrawExec();
#else
    if (arg0 == 0) {
        fjFontDrawExec();
    }
#endif
    if (Noise_Packet != 0) {
        sp20 = &D_0064EFB0;
        if (D_002D6DD0 == 1) {
            sh2gfw_SendDraw_Noise(&sp20, D_002D6EA2, D_002D6EA0, 1, arg0);
        } else if (D_002D6DD0 == 2) {
            sh2gfw_SendDraw_Noise(&sp20, D_002D6EA2, D_002D6EA0, 1, arg0);
        }
        d1cSend(&D_0064EFB0);
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (arg0 != 0) {
        func_00181A00(0x1FF, 0, 1, 0x1FF);
        if (DramaDemoNumber() != 0) {
            func_00181840(0, 0, 0, 0);
        }
    }
#else
    if (arg0 != 0) {
#ifdef VERSION_PAL
        func_00181A00(0, 0x1FE, 0x1FF, 0x1FF);
#else
        func_00181A00(0x1FF, 0, 1, 0x1FF);
#endif
        if (DramaDemoNumber() != 0) {
            func_00181840(0, 0, 0, 0);
        }
        d1sSync(0, -1);
#ifdef VERSION_PAL
        func_00181A00(0x1FF, 0, 1, 0x1FF);
#endif
        fjFontDrawExec();
    }
#endif
}
