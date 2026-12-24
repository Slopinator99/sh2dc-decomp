/* CFLAGS: -O1,p */
/* LoadBgCharaInit (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
typedef int s32;

extern void func_001EA410();
extern char *MemShareGetBgCharaWorkAddr();
extern void init_clean();
extern void initwork();
extern void func_00265AF0();
extern void func_00265B80();
extern void BgCharaManInit();
extern char D_003C9C88[];
extern char D_003A7F90[];
extern char D_003A7FA8[];
extern char D_003A80A8[];
extern char D_003A81A8[];
extern char D_003A81C0[];
extern char D_003A824C[];
extern char D_003A8260[];
extern char *D_003A8240;
extern char *D_003A8244;
extern s32 D_003A8248;
extern char *D_003A82A0;

void LoadBgCharaInit(void) {
    char *buf;
    char *buf2;
    s32 size;

    func_001EA410(D_003C9C88);
    MemShareGetBgCharaWorkAddr();
    buf = MemShareGetBgCharaWorkAddr();
    buf2 = buf + 0x80000;
    init_clean();
    initwork();
    /* the assignment inside the argument list is what makes the size load before the address, as in the original */
    func_00265AF0(D_003A7F90, size = 0x8000, 16, D_003A7FA8, D_003A80A8, buf);
    func_00265B80(D_003A81A8, 0x8000, 8, D_003A81C0, buf2);
    D_003A8240 = D_003A824C;
    D_003A8244 = D_003A8260;
    D_003A8248 = 0;
    D_003A82A0 = D_003A7F90;
    BgCharaManInit();
}
