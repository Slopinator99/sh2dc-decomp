/* CFLAGS: -O2,p */
/* loadBg2x2_ActivateRequestOutdoor (beta debug symbols) */
typedef struct {
    int ofsS;
    int ofsE;
    int a;          /* 0x08 */
    int b;          /* 0x0C */
} BgReq;
typedef struct {
    char pad0[0xC];
    BgReq *req;     /* 0x0C */
} BgSet;
typedef struct {
    int x0;
    char pad4[0x54C];
    BgSet *set;     /* 0x550 */
} LoadBgWork;
int loadBgMem_CheckRequest(int a, int *b);
void loadBgCAM_Replace(int map, int id, int b, int a);
void loadBgCLD_Replace(int map, int id, int b, int a);
void loadBgKG2_Replace(int map, int id, int b, int a);
void loadBgMAP_Replace(int map, int id, int b, int a);
extern LoadBgWork D_0120D9C0;

int loadBg2x2_ActivateRequestOutdoor(int map, int id, int *p) {
    BgSet *set;
    BgReq *r;
    int res;
    int sid;
    int a;
    int b;
    LoadBgWork *w;

    w = &D_0120D9C0;
    if (map == 4) {
        loadBgMAP_Replace(map, 0, 0, 0);
    } else {
        set = w->set;
        res = loadBgMem_CheckRequest(w->x0, p);
        sid = (unsigned short)id;
        if (set == 0 || *p == 0 || res > 0 || sid == 0) {
            loadBgCAM_Replace(map, 0, 0, 0);
            loadBgCLD_Replace(map, 0, 0, 0);
            loadBgKG2_Replace(map, 0, 0, 0);
            loadBgMAP_Replace(map, 0, 0, 0);
        } else {
            r = set->req;
            a = r[0].a;
            b = r[0].b;
            loadBgCAM_Replace(map, id, b, a);
            a = r[1].a;
            b = r[1].b;
            loadBgCLD_Replace(map, id, b, a);
            a = r[2].a;
            b = r[2].b;
            loadBgKG2_Replace(map, id, b, a);
            a = r[3].a;
            b = r[3].b;
            loadBgMAP_Replace(map, id, b, a);
        }
    }
    return res;
}
