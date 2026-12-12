/* CFLAGS: -O2,p */
/* loadBg2x2_ActivateRequestOutdoor (beta debug symbols) */
typedef struct {
    int x0;
    int x4;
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
int func_00266080(int a, int *b);
void func_00264370(int map, int id, int b, int a);
void func_002646E0(int map, int id, int b, int a);
void func_00264A20(int map, int id, int b, int a);
void func_00264F50(int map, int id, int b, int a);
extern LoadBgWork D_0120D9C0;

int func_00262AB0(int map, int id, int *p) {
    BgSet *set;
    BgReq *r;
    int res;
    int sid;
    int a;
    int b;
    LoadBgWork *w;

    w = &D_0120D9C0;
    if (map == 4) {
        func_00264F50(map, 0, 0, 0);
    } else {
        set = w->set;
        res = func_00266080(w->x0, p);
        sid = (unsigned short)id;
        if (set == 0 || *p == 0 || res > 0 || sid == 0) {
            func_00264370(map, 0, 0, 0);
            func_002646E0(map, 0, 0, 0);
            func_00264A20(map, 0, 0, 0);
            func_00264F50(map, 0, 0, 0);
        } else {
            r = set->req;
            a = r[0].a;
            b = r[0].b;
            func_00264370(map, id, b, a);
            a = r[1].a;
            b = r[1].b;
            func_002646E0(map, id, b, a);
            a = r[2].a;
            b = r[2].b;
            func_00264A20(map, id, b, a);
            a = r[3].a;
            b = r[3].b;
            func_00264F50(map, id, b, a);
        }
    }
    return res;
}
