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
void CharaDataFileSearch(unsigned int *out, int id);
int get_block_num(unsigned int item);
BgChara *FilesGetBgBlock(unsigned char a, int b);
void func_001EA410(char *fmt, ...);

int BgCharaRelocateItemSet(int kind, int no, int id) {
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
    CharaDataFileSearch(out, id);
    item = out[0];
    n = get_block_num(item);
    c = FilesGetBgBlock(kind, no);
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
        func_001EA410("error ex1 and ex2 full slot!");
        func_001EA410("map %d\n", no);
        func_001EA410("ex0 %s\n", ((Item *)c->item0)->name);
        func_001EA410("ex1 %s\n", ((Item *)c->item1)->name);
        func_001EA410("add %s\n", ((Item *)item)->name);
    } else if (n == 2) {
        if ((p0 == 0 || q0 == item) && (p1 == 0 || q1 == item)) {
            if (p0 == 0) {
                c->item0 = item;
            }
            return (c->item0 & 0x80000000) ? 0 : 1;
        }
        func_001EA410("error bg chara over size");
        func_001EA410("map %d\n", no);
        func_001EA410("ex0 %s\n", ((Item *)c->item0)->name);
        func_001EA410("ex1 %s\n", ((Item *)c->item1)->name);
        func_001EA410("add %s\n", ((Item *)item)->name);
    } else {
        func_001EA410("error bg chara over size");
        func_001EA410("map %d\n", no);
        func_001EA410("ex0 %s\n", c->item0 ? ((Item *)c->item0)->name : "nil");
        func_001EA410("ex1 %s\n", c->item1 ? ((Item *)c->item1)->name : "nil");
        func_001EA410("add %s\n", item ? ((Item *)item)->name : "nil");
    }
    return 1;
}
