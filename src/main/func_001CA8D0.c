/* getopt_h (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
typedef struct E {
    int w0;
    char b4;
    char pad[0xB];
    int w10;
    int pad2;
} E;

extern E BootOptItemList[];
extern char D_003C4808[];

void func_001EA410(char *, int, int);

int getopt_h(void) {
    E *p = BootOptItemList;

    for (; p->w0 != 0; p++) {
        if (p->w10 != 0) {
            func_001EA410(D_003C4808, p->b4, p->w10);
        }
    }
    return 0;
}
