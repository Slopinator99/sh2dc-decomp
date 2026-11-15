/* init_GSandVU (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
extern char D_002D4AA0[];
extern char D_00E824C0[];
extern char D_00E56400[];
extern char LightEnv[];
extern void shGs_InitDefTBuff(void *, int, int, int, int, int, int, int);
extern void shGs_InitGsStencilBuff(void *, int, int, int, int, int);
extern void shGs_InitGsTinyStencilBuff(void *, int, int, int);
extern void shGs_InitDefaultRegsEnv(void *);
extern void sh2gfw_init_VU_PARAMS(void *);
extern void sh2gfw_util_zeroq(void *, int);
extern void sh2gfw_allinit_TexMANlist(void *);
extern void sh2gfw_allinit_lightenv(void *);
extern void sh2gfw_ALLInit_SpotMan();

void init_GSandVU(void) {
    shGs_InitDefTBuff((void *)D_002D4AA0, 0, 0x1, 0x200, 0x200, 0x2, 0x3A, 0x1);
    shGs_InitGsStencilBuff((void *)D_002D4AA0, 0x200, 0x200, 0x2, 0x3A, 0x1);
    shGs_InitGsTinyStencilBuff((void *)D_002D4AA0, 0x100, 0x100, 0x3A);
    shGs_InitDefaultRegsEnv((void *)D_002D4AA0);
    sh2gfw_init_VU_PARAMS((void *)D_00E824C0);
    sh2gfw_util_zeroq((void *)D_00E56400, 0x1F05);
    sh2gfw_allinit_TexMANlist((void *)D_00E56400);
    sh2gfw_allinit_lightenv((void *)LightEnv);
    sh2gfw_ALLInit_SpotMan();
}
