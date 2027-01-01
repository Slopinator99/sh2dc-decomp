/* CFLAGS: -O2,p */
/* loadBg2x2_SetRequestOutdoor (src/LoadBg/loadbg_2x2.c, beta debug symbols) */
typedef struct {
    int file;           /* 0x0 */
    int x4;
    int size;           /* 0x8 */
    int xC;
} BgFile;
typedef struct {
    int x0;
    int x4;
    int num;            /* 0x08 */
    BgFile *files;      /* 0x0C */
    unsigned char x10;  /* 0x10 */
    char pad11[2];
    unsigned char x13;  /* 0x13 */
} BgSlot;
typedef struct {
    int x0;
    int x4;
    int x8;
    int xC;
} BgBlock;
typedef struct {
    int enable;             /* 0x000 */
    char pad004[0x2C];
    BgSlot slots[1];        /* 0x030 */
    char pad044[0x50C];
    BgSlot *list[9];        /* 0x550 */
    int count;              /* 0x574 */
} LoadBgWork;
int loadBg2x2_CheckLoadBufferOutdoor(int x, int z);            /* loadBg2x2_CheckLoadBufferOutdoor */
int loadBg2x2_GetSlotOutdoor(int x, int z);            /* loadBg2x2_GetSlotOutdoor */
void BgIsOut(int a);                  /* BgIsOut */
BgBlock *FilesGetBgBlock(int a, int b);       /* FilesGetBgBlock */
int FcGetFileSize(int file);                /* FcGetFileSize */
extern LoadBgWork D_0120D9C0;

int loadBg2x2_SetRequestOutdoor(int a0, int a1, int x, int z, int id) {
    LoadBgWork *w = &D_0120D9C0;
    BgSlot *slot;
    BgFile *files;
    int k;
    int hi;
    int size;
    int mask;
    int t;
    int file;
    int i;
    BgFile *f;
    int off;
    BgBlock *blk;
    int n;

    if (D_0120D9C0.enable == 0) {
        return 0;
    }
    if (loadBg2x2_CheckLoadBufferOutdoor(x, z) != 0) {
        return 1;
    }
    slot = w->slots;
    slot += loadBg2x2_GetSlotOutdoor(x, z);
    files = slot->files;
    n = 0;
    if (id != 0) {
        hi = (id >> 16) & (mask = 0xFFFF);
        if (hi != 0) {
            BgIsOut(hi);
        }
        blk = FilesGetBgBlock(hi & 0xFF, id & 0xFFFF);
        t = blk->x8;
        files[0].file = t;
        t = blk->x4;
        files[1].file = t;
        t = blk->xC;
        files[2].file = t;
        t = blk->x0;
        files[3].file = t;
        n += 4;
    } else {
        k = 0;
        while (k < 4) {
            files[n].file = 0;
            n++;
            k++;
            asm { nop }
        }
    }
    slot->num = n;
    slot->x13 = a0 + 1;
    slot->x10 = a1;
    w->list[w->count++] = slot;
    i = 0;
    while (i < n) {
        off = i * 16;
        f = (BgFile *)(off + (char *)files);
        file = f->file;
        size = 0;
        if (file != 0) {
            size = FcGetFileSize(file);
            asm { nop }
        }
        if (size <= 0) {
            size = 0;
            f->file = 0;
        }
        ((BgFile *)(off + (int)files))->x4 = 0;
        ((BgFile *)(off + (int)files))->size = size;
        ((BgFile *)(off + (int)files))->xC = 0;
        i++;
        asm { nop }
    }
    return 0;
}
