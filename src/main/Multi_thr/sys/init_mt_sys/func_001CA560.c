/* init_sh2_dmac (src/Multi_thr/sys/init_mt_sys.c, beta debug symbols, exact) */
extern char D_01171640[];
extern char D_0116AE40[];
extern char D_01172640[];
extern char D_0116CE40[];
extern void texSlotInit();
extern void d1sInit(int, void *, int, void *, int);
extern void d1cInit();
extern void d2sInit(int, void *, int, void *, int);
extern void d2cInit();

void init_sh2_dmac(void) {
    texSlotInit();
    d1sInit(0x6, (void *)D_01171640, 0x1000, (void *)D_0116AE40, 0x2000);
    d1cInit();
    d2sInit(0x6, (void *)D_01172640, 0x1000, (void *)D_0116CE40, 0x2000);
    d2cInit();
}
