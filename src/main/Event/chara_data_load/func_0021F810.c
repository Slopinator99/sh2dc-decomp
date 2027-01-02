/* CFLAGS: -O2,p */
#include "version.h"
#include "Event/chara_data_load.h"
typedef struct {
    int id;
    int d0;
    int d1;
    int d2;
    int d3;
} DemoTbl;
void shQzero(void *p, int n);
void CharaDataLoadExec(CharaData_EntryList *r, int n, int f);

void CharaDataLoadDemo(DemoTbl *t, int f) {
    CharaData_EntryList req[V2001(37, 35)];
    int n = 0;
    int i;

    shQzero(req, sizeof(req));
    for (i = 0; t != 0 && t[i].id != 0; i++) {
        req[n].category = 4;
        req[n].kind = t[i].id;
        req[n].model.file = (union fsFileIndex *)(t[i].d0);
        req[n].animation.file = (union fsFileIndex *)(t[i].d1);
        req[n].shadow.file = (union fsFileIndex *)(t[i].d2);
        req[n].cluster.file = (union fsFileIndex *)(t[i].d3);
        n++;
    }
    CharaDataLoadExec(req, n, f);
}
