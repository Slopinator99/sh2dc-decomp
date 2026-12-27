/* CFLAGS: -O2,p */
#include "version.h"
/* CharaDataLoadExec (src/Event/chara_data_load.c, beta debug symbols) */
typedef struct {
    int file;               /* 0x0 */
    char *addr;             /* 0x4 */
    int size;               /* 0x8 */
} AdmSlot;
typedef struct {
    signed char ctgry;      /* 0x00 */
    signed char state;      /* 0x01 */
    short kind;             /* 0x02 */
    AdmSlot s0;             /* 0x04 */
    AdmSlot s1;             /* 0x10 */
    AdmSlot s2;             /* 0x1C */
    AdmSlot s3;             /* 0x28 */
} MemAdmin;
typedef struct {
    int load;               /* 0x0 */
    int file;               /* 0x4 */
    char *addr;             /* 0x8 */
} ReqSlot;
typedef struct {
    int type;               /* 0x00 */
    short x04;              /* 0x04 */
    short kind;             /* 0x06 */
    ReqSlot s0;             /* 0x08 */
    ReqSlot s1;             /* 0x14 */
    ReqSlot s2;             /* 0x20 */
    ReqSlot s3;             /* 0x2C */
} LoadReq;
typedef struct {
    int x00;                /* 0x00 */
    int x04;                /* 0x04 */
    int x08;                /* 0x08 */
    int x0C;                /* 0x0C */
    int x10;                /* 0x10 */
} ModelParam;
typedef struct Chara {
    char pad000[0x1DC];
    struct Chara *next;     /* 0x1DC */
} Chara;
extern MemAdmin D_011F2B40[];
void func_0021FF80(LoadReq *r);
void func_002200D0(LoadReq *r);             /* CharaDataLoadExecJames */
void func_00220460(LoadReq *r);             /* CharaDataLoadExecWeapon */
void func_00220710(LoadReq *r, int *start, int *end, int mode);    /* CharaDataLoadExecStandard */
void func_00182BC0(int id);                 /* sh2gfw_Delete_Model_from_CharaID */
void func_00285680(int file, char *addr);
void func_00175B70(void *p, int n);         /* shQzero */
void func_001822C0(ModelParam *p);          /* sh2gfw_LoadInit_CharaModelData */
void func_001822D0(ModelParam *p, char **a, char **b, char **c, char **d);
void func_00182560(void);                   /* sh2gfw_LOAD_CharaModelData */
int func_001C6B10(int a, int h);            /* fsSync */
void func_00182710(void);                   /* sh2gfw_SyncInit_ChacterModelData */
Chara *func_001D1790(void);
void func_001D17A0(Chara *c);

void func_0021F950(LoadReq *req, int n, int mode) {
    ModelParam param[32];
    int i;
    int k;
    int m;
    Chara *c;

    for (i = 0; i < n; i++) {
        for (k = 0; k < V2001(0x25, 0x23); k++) {
            if (req[i].kind == D_011F2B40[k].kind) {
                if (D_011F2B40[k].state > 1) {
                    D_011F2B40[k].state = 2;
                }
                break;
            }
        }
    }
    for (i = 0; i < n; i++) {
        switch (req[i].type) {
        case 1:
            func_0021FF80(&req[i]);
            break;
        case 2:
            func_002200D0(&req[i]);
            break;
        case 3:
            func_00220460(&req[i]);
            break;
        case 4:
            func_00220710(req, &i, &n, mode);
            break;
        }
    }
    if (mode & 4) {
        if (req[i].kind != req[i].x04) {
            func_00182BC0(req[i].x04);
        }
        for (i = 0; i < n; i++) {
            if (req[i].s0.load != 0 && req[i].s0.file != 0) {
                func_00285680(req[i].s0.file, req[i].s0.addr);
            }
            if (req[i].s1.load != 0 && req[i].s1.file != 0) {
                func_00285680(req[i].s1.file, req[i].s1.addr);
            }
            if (req[i].s3.load != 0 && req[i].s3.file != 0) {
                func_00285680(req[i].s3.file, req[i].s3.addr);
            }
            if (req[i].s2.load != 0 && req[i].s2.file != 0) {
                func_00285680(req[i].s2.file, req[i].s2.addr);
            }
        }
        return;
    }
    func_00175B70(param, 0x280);
    k = 0;
    for (i = 0; i < n; i++) {
        if (req[i].type != 4 || req[i].s0.load != 0 || req[i].s1.load != 0 || req[i].s2.load != 0 ||
            req[i].s3.load != 0) {
            if (req[i].s0.load != 0) {
                param[k].x00 = req[i].s0.file;
            }
            if (req[i].s1.load != 0) {
                param[k].x04 = req[i].s1.file;
            }
            if (req[i].s2.load != 0) {
                param[k].x0C = req[i].s2.file;
            }
            if (req[i].s3.load != 0) {
                param[k].x08 = req[i].s3.file;
            }
            param[k].x10 = req[i].kind;
            k++;
        }
    }
    if (k != 0) {
        param[k].x08 = 0;
        param[k].x0C = 0;
        param[k].x04 = 0;
        param[k].x00 = 0;
        param[k].x10 = -1;
        func_001822C0(param);
    }
    m = 0;
    for (i = 0; i < n; i++) {
        if (req[i].type != 4 || req[i].s0.load != 0 || req[i].s1.load != 0 || req[i].s2.load != 0 ||
            req[i].s3.load != 0) {
            func_001822D0(&param[m], &req[i].s0.addr, &req[i].s1.addr, &req[i].s3.addr, &req[i].s2.addr);
            m++;
        }
    }
    if (k != 0) {
        func_00182560();
    }
    if (!(mode & 1)) {
        func_001C6B10(0, -1);
        for (i = 0; i < n; i++) {
            if (req[i].x04 != 0) {
                func_00182BC0((short)req[i].x04);
            }
        }
        func_00182710();
        for (c = func_001D1790(); c != 0; c = c->next) {
            func_001D17A0(c);
        }
    }
}
