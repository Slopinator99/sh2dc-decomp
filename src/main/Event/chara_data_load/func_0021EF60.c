/* CFLAGS: -O2,p */
typedef struct {
    int type;     /* 0x00 */
    short pad4;
    short id;     /* 0x06 */
    int pad8;
    int d0;       /* 0x0C */
    int pad10[2];
    int d1;       /* 0x18 */
    int pad1C[2];
    int d2;       /* 0x24 */
    char pad28[0x10];
} LoadReq;
typedef struct {
    int id;
    int a;
    int b;
    int c;
} EnemyTbl;
extern EnemyTbl D_00375F60[];
extern int D_00375F64[];
extern int D_00375F68[];
extern int D_00375F6C[];
void shQzero(void *p, int n);
void CharaDataLoadExec(LoadReq *r, int n, int f);

void CharaDataLoadEnemy(int id) {
    LoadReq req;
    int i;
    EnemyTbl *e;
    int v;

    for (i = 0; (v = (e = &D_00375F60[i])->id) != 0; i++) {
        if (id == v) {
            break;
        }
    }
    if (v != 0) {
        shQzero(&req, sizeof(req));
        req.type = 4;
        req.id = e->id;
        req.d0 = D_00375F64[i * 4];
        req.d1 = D_00375F68[i * 4];
        req.d2 = D_00375F6C[i * 4];
        CharaDataLoadExec(&req, 1, 0);
    }
}
