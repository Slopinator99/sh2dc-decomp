/* CFLAGS: -O2,p */
/* BgCharaRelocateItemSet (src/Chacter/bg_chara.c) */
#include "sh2_types.h"
typedef struct {
    int x0;
    char *name;             /* 0x04 */
} Item;
void CharaDataFileSearch(unsigned int *out, int id);
int get_block_num(unsigned int item);
FilesBgBlock *FilesGetBgBlock(unsigned char a, int b);
void func_001EA410(char *fmt, ...);

int BgCharaRelocateItemSet(int kind, int no, int id) {
    unsigned int out[4];
    unsigned int item;
    int n;
    FilesBgBlock *c;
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
    p0 = (unsigned int)c->ex0;
    q0 = p0;
    if (p0 & 0x80000000) {
        q0 = p0 ^ 0x80000000;
    }
    p1 = (unsigned int)c->ex1;
    q1 = p1;
    if (p1 & 0x80000000) {
        q1 = p1 ^ 0x80000000;
    }
    if (n == 1) {
        if (p0 == 0 || q0 == item) {
            if (p0 == 0) {
                c->ex0 = (union fsFileIndex *)item;
            }
            return ((unsigned int)c->ex0 & 0x80000000) ? 0 : 1;
        }
        if (p1 == 0 || q1 == item) {
            if (p1 == 0) {
                c->ex1 = (union fsFileIndex *)item;
            }
            return ((unsigned int)c->ex1 & 0x80000000) ? 0 : 1;
        }
        func_001EA410("error ex1 and ex2 full slot!");
        func_001EA410("map %d\n", no);
        func_001EA410("ex0 %s\n", ((Item *)(unsigned int)c->ex0)->name);
        func_001EA410("ex1 %s\n", ((Item *)(unsigned int)c->ex1)->name);
        func_001EA410("add %s\n", ((Item *)item)->name);
    } else if (n == 2) {
        if ((p0 == 0 || q0 == item) && (p1 == 0 || q1 == item)) {
            if (p0 == 0) {
                c->ex0 = (union fsFileIndex *)item;
            }
            return ((unsigned int)c->ex0 & 0x80000000) ? 0 : 1;
        }
        func_001EA410("error bg chara over size");
        func_001EA410("map %d\n", no);
        func_001EA410("ex0 %s\n", ((Item *)(unsigned int)c->ex0)->name);
        func_001EA410("ex1 %s\n", ((Item *)(unsigned int)c->ex1)->name);
        func_001EA410("add %s\n", ((Item *)item)->name);
    } else {
        func_001EA410("error bg chara over size");
        func_001EA410("map %d\n", no);
        func_001EA410("ex0 %s\n", (unsigned int)c->ex0 ? ((Item *)(unsigned int)c->ex0)->name : "nil");
        func_001EA410("ex1 %s\n", (unsigned int)c->ex1 ? ((Item *)(unsigned int)c->ex1)->name : "nil");
        func_001EA410("add %s\n", item ? ((Item *)item)->name : "nil");
    }
    return 1;
}
