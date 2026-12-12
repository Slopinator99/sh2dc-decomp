/* CFLAGS: -O2,p */
/* chara_data_load.c: load a file into the page area and register it */
typedef struct {
    char *addr;     /* 0x0 */
    int size;       /* 0x4 */
    int flag;       /* 0x8 */
} LoadSlot;
int func_0025D8D0(int file);            /* FcGetFileSize */
char *func_00221750(int size);
void func_00221840(void);
void func_00285680(int file, char *addr);
void func_0025D940(int file, char *addr);
extern LoadSlot D_011F26D0[8];

char *func_002215F0(int file, int mode) {
    char *p;
    int size;
    int i;

    size = (func_0025D8D0(file) + 0x1FFF) & ~0x1FFF;
    while (1) {
        p = func_00221750(size);
        if (p != 0) {
            break;
        }
        func_00221840();
    }
    if (mode & 4) {
        func_00285680(file, p);
    } else {
        func_0025D940(file, p);
    }
    i = 0;
    while (i < 8) {
        if (D_011F26D0[i].addr == 0) {
            break;
        }
        i++;
        asm { nop }
    }
    D_011F26D0[i].addr = p;
    D_011F26D0[i].size = size;
    if (mode & 0x100) {
        D_011F26D0[i].flag = 1;
    } else {
        D_011F26D0[i].flag = 0;
    }
    return p;
}
