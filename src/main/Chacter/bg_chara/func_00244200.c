/* CFLAGS: -O2,p */
/* BgCharaRelocateItemSet (src/Chacter/bg_chara.c) */
typedef struct {
    int x0;
    char *name;             /* 0x04 */
} Item;
typedef struct {
    char pad00[0x14];
    unsigned int item0;     /* 0x14, bit 31 = flag */
    unsigned int item1;     /* 0x18 */
} BgChara;
extern char D_003C8F50[];
extern char D_003C8F70[];
extern char D_003C8F78[];
extern char D_003C8F80[];
extern char D_003C8F88[];
extern char D_003C8F90[];
extern char D_003C8FB0[];
void func_00221E00(unsigned int *out, int id);
int func_00244180(unsigned int item);
BgChara *func_001E9930(unsigned char a, int b);
void func_001EA410(char *fmt, ...);

int func_00244200(int kind, int no, int id) {
    unsigned int out[4];
    unsigned int item;
    int n;
    BgChara *c;
    unsigned int q0;
    unsigned int q1;
    unsigned int p0;
    unsigned int p1;

    if ((id >> 8) != 3) {
        return 0;
    }
    func_00221E00(out, id);
    item = out[0];
    n = func_00244180(item);
    c = func_001E9930(kind, no);
    p0 = c->item0;
    q0 = p0;
    if (p0 & 0x80000000) {
        q0 = p0 ^ 0x80000000;
    }
    p1 = c->item1;
    q1 = p1;
    if (p1 & 0x80000000) {
        q1 = p1 ^ 0x80000000;
    }
    if (n == 1) {
        if (p0 == 0 || q0 == item) {
            if (p0 == 0) {
                c->item0 = item;
            }
            return (c->item0 & 0x80000000) ? 0 : 1;
        }
        if (p1 == 0 || q1 == item) {
            if (p1 == 0) {
                c->item1 = item;
            }
            return (c->item1 & 0x80000000) ? 0 : 1;
        }
        func_001EA410(D_003C8F50);
        func_001EA410(D_003C8F70, no);
        func_001EA410(D_003C8F78, ((Item *)c->item0)->name);
        func_001EA410(D_003C8F80, ((Item *)c->item1)->name);
        func_001EA410(D_003C8F88, ((Item *)item)->name);
    } else if (n == 2) {
        if ((p0 == 0 || q0 == item) && (p1 == 0 || q1 == item)) {
            if (p0 == 0) {
                c->item0 = item;
            }
            return (c->item0 & 0x80000000) ? 0 : 1;
        }
        func_001EA410(D_003C8F90);
        func_001EA410(D_003C8F70, no);
        func_001EA410(D_003C8F78, ((Item *)c->item0)->name);
        func_001EA410(D_003C8F80, ((Item *)c->item1)->name);
        func_001EA410(D_003C8F88, ((Item *)item)->name);
    } else {
        func_001EA410(D_003C8F90);
        func_001EA410(D_003C8F70, no);
        func_001EA410(D_003C8F78, c->item0 ? ((Item *)c->item0)->name : D_003C8FB0);
        func_001EA410(D_003C8F80, c->item1 ? ((Item *)c->item1)->name : D_003C8FB0);
        func_001EA410(D_003C8F88, item ? ((Item *)item)->name : D_003C8FB0);
    }
    return 1;
}
