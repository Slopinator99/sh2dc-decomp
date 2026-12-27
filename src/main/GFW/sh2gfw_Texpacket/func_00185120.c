/* CFLAGS: -O2,p */
#include "version.h"
/* sh2gfw_del_TexMAN (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, gap) */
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
typedef struct sh2gfw_ALLTEXSYNC_MAN sh2gfw_ALLTEXSYNC_MAN;
typedef struct sh2gfw_TexMAN sh2gfw_TexMAN;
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
struct sh2gfw_TexMAN
{
	unsigned short check;
	unsigned short mode;
	unsigned short kind;
	unsigned short mark;
	unsigned short attr;
	unsigned short delay;
	int commandid;
	int slotid;
	void* Manage;
	sh2gfw_TexMAN* pPrev;
	sh2gfw_TexMAN* pNext;
	void* TexHead;
	void* ClutHead;
	void* tex;
	void* clut;
	Q_WORDDATA GIFA_D_REGS;
	Q_WORDDATA GS_TEXFLUSH;
	Q_WORDDATA GS_TEX0_1;
	Q_WORDDATA GS_TEX0_2;
	Q_WORDDATA GS_REG0;
	Q_WORDDATA GS_REG1;
	Q_WORDDATA GS_REG2;
	Q_WORDDATA GS_REG3;
	Q_WORDDATA GS_REG4;
	Q_WORDDATA TEX0_for_CLUT[48];
	Q_WORDDATA DMACNT;
	Q_WORDDATA GIFA_D_TEX;
	Q_WORDDATA GS_LABEL;
	Q_WORDDATA GS_TEX_BITBLT;
	Q_WORDDATA GS_TEX_TRXREG;
	Q_WORDDATA GS_TEX_TRXPOS;
	Q_WORDDATA GS_TEX_TRXDIR;
	Q_WORDDATA GIFIMAGE_TEX;
	Q_WORDDATA DMAREF_TEXTRANS;
	Q_WORDDATA DMACNT_CLUT;
	Q_WORDDATA GIFA_D_CLUT;
	Q_WORDDATA GS_CLUT_BITBLT;
	Q_WORDDATA GS_CLUT_TRXREG;
	Q_WORDDATA GS_CLUT_TRXPOS;
	Q_WORDDATA GS_CLUT_TRXDIR;
	Q_WORDDATA GIFIMAGE_CLUT;
	Q_WORDDATA DMAREF_CLUTTRANS;
	Q_WORDDATA DMAREF_DUMLBL;
	Q_WORDDATA DMAEND;
	Q_WORDDATA GIFA_D_LBLU;
	Q_WORDDATA GS_LABELU;
};
struct sh2gfw_ALLTEXSYNC_MAN
{
	short g_BG;
	short st_BG;
	short l_BG;
	short bg_CHR;
	short human_CHR;
	short en_CHR;
	short ura_CHR;
	short x_CHR;
	short alltex_CHR;
	short oS_CHR;
	short oA_CHR;
	short wp_CHR;
	short alltexnum;
	short alltex_BG;
	short alltex_EFF;
	unsigned short trans_NOW_num;
	sh2gfw_TexMAN Empty_Head;
	sh2gfw_TexMAN Used_Head;
	int dbg_add;
	int dbg_del;
	unsigned short fonttex;
	unsigned short pads;
	int pad2;
	sh2gfw_TexMAN TexMan[96];
};
extern volatile s32 D_00E55E70;

sh2gfw_TexMAN *func_00185120(sh2gfw_ALLTEXSYNC_MAN *pATSM, sh2gfw_TexMAN *pDel) {
    s32 temp_v1;
    u16 temp_a2;
    sh2gfw_TexMAN *h;

    D_00E55E70++;
    D_00E55E70;
    h = &pATSM->Empty_Head;
    pDel->pPrev->pNext = pDel->pNext;
    pDel->pNext->pPrev = pDel->pPrev;
    pDel->pPrev = h;
    pDel->pNext = h->pNext;
    h->pNext->pPrev = pDel;
    h->pNext = pDel;
    if (pDel->mode != 0xFFFF) {
        pATSM->alltexnum -= 1;
    }
    temp_a2 = pDel->mode;
    temp_v1 = temp_a2 & 0xF000;
    switch (temp_v1) {
    case 0x5000:
    case 0x6000:
    case 0x7000:
        if (temp_a2 >= 0x7000) {
            pATSM->g_BG -= 1;
        } else if ((temp_a2 < 0x1B58) && (temp_a2 >= 0x1770)) {
            pATSM->st_BG -= 1;
        } else {
            pATSM->l_BG -= 1;
        }
        pATSM->alltex_BG -= 1;
        break;
    case 0xD000:
        pATSM->fonttex -= 1;
        break;
    case 0xE000:
        pATSM->alltex_EFF -= 1;
        break;
    case 0xF000:
        break;
    default:
        if ((temp_a2 >= 0x100) && (temp_a2 < V2001S(0x12F, 0x12F, 0x12E))) {
            pATSM->human_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x200) && (temp_a2 < 0x212)) {
            pATSM->en_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x300) && (temp_a2 < 0x314)) {
            pATSM->ura_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x700) && (temp_a2 < 0x748)) {
            pATSM->x_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x800) && (temp_a2 < V2001S(0x82D, 0x82D, 0x82B))) {
            pATSM->wp_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x500) && (temp_a2 < V2001S(0x573, 0x571, 0x562))) {
            pATSM->oS_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x400) && (temp_a2 < V2001(0x462, 0x446))) {
            pATSM->oA_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else {
            pATSM->bg_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        }
        break;
    }
    pDel->mode = 0xFFFF;
    D_00E55E70--;
    return pDel;
}
