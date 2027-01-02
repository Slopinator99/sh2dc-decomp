/* init_sh2_devsys (src/Multi_thr/sys/init_mt_sys.c, beta debug symbols, exact) */
extern char D_01174640[];
int fsSync();
int ThreadPadStart();
int shSemaSignal();
int shSemaCreate();
int shSemaWakeAll();
int WaitSema();

int init_sh2_devsys(void) {
    int r1;
    int r3;
    int r5;
    
    r1 = shSemaCreate(0, 0x100, 0);
    fsSync(0, -1);
    r3 = ThreadPadStart(D_01174640, 0x2000, 6, 0, r1);
    shSemaWakeAll(r1);
    r5 = WaitSema(r3);
    shSemaSignal(r5);
    return r3;
}
