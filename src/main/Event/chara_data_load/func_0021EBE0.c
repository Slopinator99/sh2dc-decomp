/* CFLAGS: -O2,p */
#include "version.h"
#include "Event/chara_data_load.h"
#include "sh2_types.h"
/* CharaDataLoadItem (src/Event/chara_data_load.c, beta debug symbols, align) */
typedef struct {
    short id;
    int data;
} ItemTbl;
extern ItemTbl D_00375E00[7];
void shQzero(void *p, int n);
void CharaDataLoadExec(CharaData_EntryList *r, int n, int f);

void CharaDataLoadItem(void) {
    CharaData_EntryList req[V2001(7, 6)];
    int i;

    shQzero(req, sizeof(req));
    for (i = 0; i < V2001(7, 6); i++) {
        req[i].category = 1;
        req[i].kind = D_00375E00[i].id;
        req[i].model.file = (union fsFileIndex *)(D_00375E00[i].data);
    }
    CharaDataLoadExec(req, V2001(7, 6), 0);
}
