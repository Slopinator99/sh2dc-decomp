/* loadBgMAP_BlockInit (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */

extern void *D_0039F568[], *D_0039F584[];
extern int D_0039F5A0[];
void sh2gfw_Set_BlockLocal(int, void *, void *);
void sh2gfw_Delete_BlockLocal(int);
void verbose(int, char *, ...);
int wrapPrintf(char *, ...);

int loadBgMAP_BlockInit(int slot, int init) {
    void *tex = D_0039F584[slot];
    void *map;
    int size;

    if (init != 0) {
        map = D_0039F568[slot];
        size = D_0039F5A0[slot];
        if (map != 0 && tex != 0 && size > 0) {
            sh2gfw_Set_BlockLocal(slot, tex, map);
            verbose(1, "loadbg_map.c:228> Block(0x%08x): registed\n", map);
        } else {
            wrapPrintf("loadbg_map.c:230> Block(0x%08x): not exist!!\n", map);
        }
        return 1;
    }
    verbose(1, "loadbg_map.c:237> Block(0x%08x): removed\n", map);
    sh2gfw_Delete_BlockLocal(slot);
    return 1;
}
