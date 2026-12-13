/* loadBg2x2_SetRequestIndoor (src/LoadBg/loadbg_2x2.c, beta debug symbols) */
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
    char x10;  /* 0x10 */
    char pad11[2];
    char x13;  /* 0x13 */
} BgSlot;
typedef struct {
    int x0;
    int x4;
    int x8;
    int xC;
} BgBlock;
typedef struct {
    int enable;             /* 0x000 */
    int x4;
    BgSlot islots[2];       /* 0x008 */
    BgSlot slots[1];        /* 0x030 */
    char pad044[0x50C];
    BgSlot *list[9];        /* 0x550 */
    int count;              /* 0x574 */
} LoadBgWork;
int func_002626F0(int room);                /* loadBg2x2_CheckLoadBufferIndoor */
int func_002626C0(int room);                /* loadBg2x2_GetIndoorRoomSection */
void func_001BAAB0(int a);                  /* BgIsOut */
BgBlock *func_001E9930(int a, int b);       /* FilesGetBgBlock */
int func_0025D8D0(int file);                /* FcGetFileSize */
extern LoadBgWork D_0120D9C0;

int func_00262790(int room, int *ids) {
            int k;
    LoadBgWork *w = &D_0120D9C0;
    BgSlot *slot;
    unsigned int file;
    int id;
    int size;
    BgBlock *blk;
    int mask;
    BgFile *files;
    int n;
    int j;
    int i;
    BgFile *f;
    int off;
    int t;
    unsigned int hi;

    if (!D_0120D9C0.enable) {
        return 0;
    }
    if (func_002626F0(room) != 0) {
        return 1;
    }
    slot = w->islots;
    slot += func_002626C0(room);
    files = slot->files;
    w->list[w->count++] = slot;
    n = 0;
    j = 0;
    ;
    ;
    while (5 > j) {
        if (4 == j) {
            if (((ids[0] >> 16) & 0xFFFF) == 5) {
                id = ids[3] + 1;
            } else {
                id = 0;
            }
        } else {
            id = ids[j];
            asm { nop }
        }
        if (0 != id) {
            hi = (id >> 16) & (mask = 0xFFFF);
            func_001BAAB0(hi);
            blk = func_001E9930(hi & 0xFF, id & 0xFFFF);
            t = blk->x8;
            ((BgFile *)((char *)files + ((n + 0) << 4)))->file = t;
            t = blk->x4;
            ((BgFile *)((char *)files + ((n + 1) << 4)))->file = t;
            t = blk->xC;
            ((BgFile *)((char *)files + ((2 + n) << 4)))->file = t;
            t = blk->x0;
            ((BgFile *)((char *)files + ((3 + n) << 4)))->file = t;
            n += 4;
        } else {
            k = 0;
            ;
            while (k < 4) {
                files[n].file = 0;
                n++;
                k++;
                ;
            }
            asm { nop }
        }
        j++;
        asm { nop }
        ;
        ;
    }
    slot->num = 20;
    slot->x13 = 1;
    slot->x10 = 0;
    i = 0;
    ;
    while (i < n) {
        off = i * 16;
        f = (BgFile *)(off + (char *)files);
        file = f->file;
        size = 0;
        if (file) {
            size = func_0025D8D0(file);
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
        ;
    }
    return 0;
}
