/* kari_setdmatag_and_draw (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */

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
void sh2gfw_setEND_chain();
void kari_sh2gfw_VUMICRO_registchain();
void sh2gfw_VUMATIRICES_registchain();
void sh2gfw_VUGSREGS_registchain();
void sh2gfw_clear_TexMAN_TransParm();
void sh2gfw_init_Trans();
Q_WORDDATA* sh2gfw_Get_BLOCKmainPack();
int sh2gfw_viewclip_block();
int d1cSend();
extern char D_00E824C0[];
extern char D_00E56400[];

void kari_setdmatag_and_draw(void) {
    Q_WORDDATA *pack __attribute__((aligned(16)));
    Q_WORDDATA *top;

    pack = sh2gfw_Get_BLOCKmainPack();
    top = pack;
    kari_sh2gfw_VUMICRO_registchain(&pack);
    sh2gfw_VUMATIRICES_registchain(D_00E824C0, &pack, 0);
    sh2gfw_VUGSREGS_registchain(D_00E824C0, &pack);
    sh2gfw_setEND_chain(&pack);
    d1cSend(top);
    sh2gfw_clear_TexMAN_TransParm(D_00E56400);
    sh2gfw_init_Trans(D_00E56400);
    sh2gfw_viewclip_block(&pack);
}
