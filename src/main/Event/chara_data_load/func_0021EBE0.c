/* CFLAGS: -O2,p */
#include "version.h"
/* CharaDataLoadItem (src/Event/chara_data_load.c, beta debug symbols, align) */
typedef struct {
    int type;     /* 0x00 */
    short pad4;
    short id;     /* 0x06 */
    int pad8;
    int data;     /* 0x0C */
    char pad10[0x28];
} LoadReq;
typedef struct {
    short id;
    int data;
} ItemTbl;
extern ItemTbl D_00375E00[7];
void shQzero(void *p, int n);
void CharaDataLoadExec(LoadReq *r, int n, int f);

void CharaDataLoadItem(void) {
    LoadReq req[V2001(7, 6)];
    int i;

    shQzero(req, sizeof(req));
    for (i = 0; i < V2001(7, 6); i++) {
        req[i].type = 1;
        req[i].id = D_00375E00[i].id;
        req[i].data = D_00375E00[i].data;
    }
    CharaDataLoadExec(req, V2001(7, 6), 0);
}
