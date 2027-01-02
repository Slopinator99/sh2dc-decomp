/* CFLAGS: -O2,p */
#include "version.h"
#include "Event/chara_data_load.h"
/* CharaDataLoadExecStandardSub0 (src/Event/chara_data_load.c, beta debug symbols) */
typedef struct {
    int type;               /* 0x00 */
    short delete;              /* 0x04 */
    short kind;             /* 0x06 */
    char pad08[4];
    int file0;              /* 0x0C */
    char pad10[8];
    int file1;              /* 0x18 */
    char pad1C[8];
    int file2;              /* 0x24 */
    char pad28[8];
    int file3;              /* 0x30 */
    char pad34[4];
} LoadReq;
extern CharaData_MemAdmin D_011F2B40[];
void func_002984B8(LoadReq *d, LoadReq *s, int n);    /* memcpy */
void shQzero(void *p, int n);             /* shQzero */
void CharaDataInfoFree(CharaData_MemAdmin *m, int n);         /* CharaDataInfoFree */
void CharaDataLoadExecStandard(LoadReq *r, int *start, int *end, int mode);    /* CharaDataLoadExecStandard */

void CharaDataLoadExecStandardSub0(LoadReq *req, int *start, int *end, int mode) {
    LoadReq buf[V2001(37, 35)];
    int i;
    int n;

    func_002984B8(buf, &req[*start], (*end - *start + 1) * sizeof(LoadReq));
    shQzero(req, V2001(0x818, 0x7A8));
    i = 0;
    n = 0;
    for (; i < V2001(0x25, 0x23); i++) {
        if (D_011F2B40[i].category != 0 && D_011F2B40[i].priority != 0) {
            if (D_011F2B40[i].priority == 1) {
                req[n].type = D_011F2B40[i].category;
                req[n].kind = D_011F2B40[i].kind;
                req[n].file0 = (int)D_011F2B40[i].model.file;
                req[n].file1 = (int)D_011F2B40[i].animation.file;
                req[n].file2 = (int)D_011F2B40[i].shadow.file;
                req[n].file3 = (int)D_011F2B40[i].cluster.file;
                n++;
            }
            CharaDataInfoFree(&D_011F2B40[i], 0xF);
        }
    }
    for (i = 0; i < n; i++) {
        CharaDataLoadExecStandard(req, &i, &n, mode | 2);
    }
    func_002984B8(&req[i], buf, (*end - *start) * sizeof(LoadReq));
    *end = *end + (i - *start);
    *start = i;
    CharaDataLoadExecStandard(req, start, end, mode | 2);
}
