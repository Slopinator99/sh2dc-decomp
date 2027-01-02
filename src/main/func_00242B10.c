/* CFLAGS: -O2,p */
/* mapIsBlockLoaded: a name of ours, the original name is not known */
typedef struct {
    char pad00[0x14];
    int bx;          /* 0x14 */
    int bz;          /* 0x18 */
    char pad1C[0x98];
    int blkA;        /* 0xB4 */
    char padB8[4];
    int blkB;        /* 0xBC */
    char padC0[4];
    int mode;        /* 0xC4 */
} MapWork;
typedef union {
    int w;
    unsigned short h;
    int pad[4];
} MapBlk;
void BlockNumber(MapBlk *out, int map, float x, float z);
int BgIsOut(int map);
int BPOSfromFPOS(float f);     /* BPOSfromFPOS */
extern MapWork D_003996E0;

int mapIsBlockLoaded(int map, int x, int z) {
    int r;
    MapWork *w = &D_003996E0;
    MapBlk blk;

    if (map == 4) {
        map = 17;
    }
    BlockNumber(&blk, map, x, z);
    r = blk.h;
    if (BgIsOut(map) != 0) {
        if (w->mode != 0) {
            if (w->blkA != 0 && blk.w == w->blkA) {
                goto end;
            }
            if (w->blkB != 0 && blk.w == w->blkB) {
                goto end;
            }
            if (w->bx != BPOSfromFPOS(x) || w->bz != BPOSfromFPOS(z)) {
                r = 0;
            }
        } else {
            if (w->blkA != 0 && blk.w == w->blkA) {
                r = 0;
            }
            if (w->blkB != 0 && blk.w == w->blkB) {
                r = 0;
            }
        }
    }
end:
    return r;
}
