/* CFLAGS: -O1,p */
#pragma opt_common_subs on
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
void func_00184C90();

void func_00184C90(sh2gfw_ALLTEXSYNC_MAN *pATSM) {
    s32 var_v1;
    sh2gfw_TexMAN *temp_v1;
    sh2gfw_TexMAN *temp_v1_2;

    var_v1 = 0;
    while (var_v1 < 0x60) {
        pATSM->TexMan[var_v1].pPrev = &pATSM->TexMan[var_v1 - 1];
        pATSM->TexMan[var_v1].pNext = &pATSM->TexMan[var_v1 + 1];
        pATSM->TexMan[var_v1].check = var_v1;
        pATSM->TexMan[var_v1].mode = 0xFFFF;
        var_v1 += 1;
    }
    temp_v1 = &pATSM->Empty_Head;
    pATSM->TexMan[0].pPrev = temp_v1;
    pATSM->TexMan[0x5F].pNext = temp_v1;
    pATSM->Empty_Head.pNext = pATSM->TexMan;
    pATSM->Empty_Head.pPrev = &pATSM->TexMan[0x5F];
    temp_v1_2 = &pATSM->Used_Head;
    pATSM->Used_Head.pPrev = temp_v1_2;
    pATSM->Used_Head.pNext = temp_v1_2;
    pATSM->alltexnum = 0;
    pATSM->trans_NOW_num = 0;
    pATSM->alltex_EFF = 0;
    pATSM->alltex_BG = 0;
    pATSM->alltexnum = 0;
    pATSM->wp_CHR = 0;
    pATSM->oA_CHR = 0;
    pATSM->oS_CHR = 0;
    pATSM->alltex_CHR = 0;
    pATSM->x_CHR = 0;
    pATSM->ura_CHR = 0;
    pATSM->en_CHR = 0;
    pATSM->human_CHR = 0;
    pATSM->bg_CHR = 0;
    pATSM->l_BG = 0;
    pATSM->st_BG = 0;
    pATSM->g_BG = 0;
}
