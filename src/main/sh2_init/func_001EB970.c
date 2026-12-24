/* CFLAGS: -O2,p */
/* systemColdInit (src/sh2_init.c, beta debug symbols, fill) */
void mdl_SpecularMappingLoadTexture(void);
void shSrand(int);
void spkInit(void);
void DBG_data_loadGS(void);
void sh2gfw_util_zeroq(char *, int);
void sh2gfw_srInit_ModelDrawWork(void);
void sh2gfw_kari_clear_LM(void);
void sh2gfw_allinit_TexMANlist(char *);
void init_PS2(void);
void fontInit(void);
void fsSync(int, int);
void shCdReadClock(int *);
void shSyncVEnd(int);
int init_sh2_filesys(void);
void init_sh2_dmac(void);
int init_sh2_devsys(void);
void func_001D0250(void);
void func_001D1540(void);
void PlayingInfoColdInit(void);
void DataLoadMessage(int);
void CharaDataLoadInit(void);
void sh2ScfInit(void);
void FcRead(char *, void *);
void MovieInit(void);
int shSdStat(void);
void func_002A9060(int);
void func_002B1F10(void);
extern char data_pic_etc_carsol_tex[];
extern char D_00E56400[];
extern char D_01137CC0[];

void systemColdInit(void) {
    int v;
    int clk[2];

    v = init_sh2_filesys();
    sh2ScfInit();
    init_PS2();
    DBG_data_loadGS();
    mdl_SpecularMappingLoadTexture();
    fsSync(0, v);
    v = init_sh2_devsys();
    init_sh2_dmac();
    spkInit();
    fontInit();
    func_002A9060(v);
    func_001D0250();
    func_002B1F10();
    shCdReadClock(clk);
    shSrand((clk[0] >> 8) + clk[1]);
    PlayingInfoColdInit();
    DataLoadMessage(0);
    sh2gfw_util_zeroq(D_00E56400, 0x1F05);
    sh2gfw_allinit_TexMANlist(D_00E56400);
    sh2gfw_kari_clear_LM();
    func_001D1540();
    sh2gfw_srInit_ModelDrawWork();
    /* the (void *) cast gives the original load order (second argument first) */
    FcRead(data_pic_etc_carsol_tex, (void *)D_01137CC0);
    CharaDataLoadInit();
    for (;;) {
        if (!(shSdStat() & 0xF)) {
            break;
        }
        shSyncVEnd(0);
    }
    MovieInit();
}
