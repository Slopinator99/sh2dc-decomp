/* CFLAGS: -O2,p */
#include "version.h"
/* CharaDataLoadExecItem (src/Event/chara_data_load.c, beta debug symbols) */
typedef struct {
    signed char ctgry;  /* 0x00 */
    signed char x1;     /* 0x01 */
    short kind;         /* 0x02 */
    int file;           /* 0x04 */
    char *addr;         /* 0x08 */
    int size;           /* 0x0C */
    char pad10[0x24];
} MemAdmin;
typedef struct {
    signed char ctgry;  /* 0x00 */
    char pad1[3];
    short kind_now;     /* 0x04 */
    short kind;         /* 0x06 */
    int loaded;         /* 0x08 */
    int file;           /* 0x0C */
    char *addr;         /* 0x10 */
} CharaItem;
int SeekMemAdminKind(int kind);        /* SeekMemAdminKind */
int SeekMemAdminCtgry(int ctgry);       /* SeekMemAdminCtgry */
int FcGetFileSize(int file);
char *charaDataAlloc(int size);
extern MemAdmin D_011F2B40[];

void CharaDataLoadExecItem(CharaItem *it) {
    int k;
    int size;

    k = SeekMemAdminKind(it->kind);
    if (k == V2001(37, 35)) {
        k = SeekMemAdminCtgry(0);
        D_011F2B40[k].ctgry = it->ctgry;
        D_011F2B40[k].x1 = 0;
        D_011F2B40[k].kind = it->kind;
        size = (FcGetFileSize(it->file) + 0x1FFF) & ~0x1FFF;
        it->addr = charaDataAlloc(size);
        it->loaded = 1;
        D_011F2B40[k].file = it->file;
        D_011F2B40[k].addr = it->addr;
        D_011F2B40[k].size = size;
    } else {
        it->kind_now = it->kind;
        it->addr = D_011F2B40[k].addr;
    }
}
