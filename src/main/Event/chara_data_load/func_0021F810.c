/* CFLAGS: -O2,p */
#include "version.h"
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
    int pad28[2];
    int d3;       /* 0x30 */
    int pad34;
} LoadReq;
typedef struct {
    int id;
    int d0;
    int d1;
    int d2;
    int d3;
} DemoTbl;
void shQzero(void *p, int n);
void CharaDataLoadExec(LoadReq *r, int n, int f);

void CharaDataLoadDemo(DemoTbl *t, int f) {
    LoadReq req[V2001(37, 35)];
    int n = 0;
    int i;

    shQzero(req, sizeof(req));
    for (i = 0; t != 0 && t[i].id != 0; i++) {
        req[n].type = 4;
        req[n].id = t[i].id;
        req[n].d0 = t[i].d0;
        req[n].d1 = t[i].d1;
        req[n].d2 = t[i].d2;
        req[n].d3 = t[i].d3;
        n++;
    }
    CharaDataLoadExec(req, n, f);
}
