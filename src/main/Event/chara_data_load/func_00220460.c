/* CFLAGS: -O2,p */
/* CharaDataLoadExecWeapon (src/Event/chara_data_load.c, beta debug symbols) */
#include "version.h"
typedef struct {
    unsigned char ctgry;    /* 0x00 */
    unsigned char priority;      /* 0x01 */
    short kind;             /* 0x02 */
    int file0;              /* 0x04 */
    char *addr0;            /* 0x08 */
    int size0;              /* 0x0C */
    int file1;              /* 0x10 */
    char *addr1;            /* 0x14 */
    int size1;              /* 0x18 */
    int file2;              /* 0x1C */
    char *addr2;            /* 0x20 */
    int size2;              /* 0x24 */
    int cluster_file;                /* 0x28 */
    int cluster_adress;                /* 0x2C */
    int cluster_size;                /* 0x30 */
} MemAdmin;
typedef struct {
    char pad00[4];
    short kind;             /* 0x04 */
    short req;              /* 0x06 */
    int load0;              /* 0x08 */
    int file0;              /* 0x0C */
    char *addr0;            /* 0x10 */
    int load1;              /* 0x14 */
    int file1;              /* 0x18 */
    char *addr1;            /* 0x1C */
    int load2;              /* 0x20 */
    int file2;              /* 0x24 */
    char *addr2;            /* 0x28 */
} WeaponLoad;
extern MemAdmin D_011F2B40[];
extern unsigned char D_0123626C;
int SeekMemAdminCtgry(int ctgry);           /* SeekMemAdminCtgry */
char *charaDataAlloc(int size);

void CharaDataLoadExecWeapon(WeaponLoad *w) {
    int k;
    int size;

    k = SeekMemAdminCtgry(3);
    if (k == V2001(0x25, 0x23)) {
        k = SeekMemAdminCtgry(0);
        D_011F2B40[k].ctgry = 3;
        D_011F2B40[k].priority = 0;
        D_011F2B40[k].kind = w->req;
        size = 0xC000;
#ifndef VERSION_2001
        if (D_0123626C == 1) {
            size = 0xA000;
        }
#endif
        w->addr0 = charaDataAlloc(size);
        w->load0 = 1;
        D_011F2B40[k].file0 = w->file0;
        D_011F2B40[k].addr0 = w->addr0;
        D_011F2B40[k].size0 = size;
        size = 0x2000;
#ifndef VERSION_2001
        if (D_0123626C == 1) {
            size = 0x2000;
        }
#endif
        w->addr1 = charaDataAlloc(size);
        w->load1 = 1;
        D_011F2B40[k].file1 = w->file1;
        D_011F2B40[k].addr1 = w->addr1;
        D_011F2B40[k].size1 = size;
        size = 0x2000;
#ifndef VERSION_2001
        if (D_0123626C == 1) {
            size = 0x2000;
        }
#endif
        w->addr2 = charaDataAlloc(size);
        w->load2 = 1;
        D_011F2B40[k].file2 = w->file2;
        D_011F2B40[k].addr2 = w->addr2;
        D_011F2B40[k].size2 = size;
    } else {
        w->kind = D_011F2B40[k].kind;
        w->addr0 = D_011F2B40[k].addr0;
        if (w->file0 != 0 && w->file0 != D_011F2B40[k].file0) {
            w->load0 = 1;
            D_011F2B40[k].file0 = w->file0;
        }
        w->addr1 = D_011F2B40[k].addr1;
        w->addr2 = D_011F2B40[k].addr2;
        if (w->file2 != 0 && w->file2 != D_011F2B40[k].file2) {
            w->load2 = 1;
            D_011F2B40[k].file2 = w->file2;
        }
        D_011F2B40[k].kind = w->req;
    }
}
