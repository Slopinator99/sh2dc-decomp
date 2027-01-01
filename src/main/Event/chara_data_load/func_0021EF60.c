/* CFLAGS: -O2,p */
#include "Event/chara_data_load.h"
#include "sh2_types.h"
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
void CharaDataLoadExec(CharaData_EntryList *r, int n, int f);

void CharaDataLoadEnemy(int id) {
    CharaData_EntryList req;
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
        req.category = 4;
        req.kind = e->id;
        req.model.file = (union fsFileIndex *)(D_00375F64[i * 4]);
        req.animation.file = (union fsFileIndex *)(D_00375F68[i * 4]);
        req.shadow.file = (union fsFileIndex *)(D_00375F6C[i * 4]);
        CharaDataLoadExec(&req, 1, 0);
    }
}
