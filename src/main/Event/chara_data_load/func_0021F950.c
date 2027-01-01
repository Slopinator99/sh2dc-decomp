/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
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
extern MemAdmin D_011F2B40[];
void CharaDataLoadExecItem(LoadReq *r);
void CharaDataLoadExecJames(LoadReq *r);             /* CharaDataLoadExecJames */
void CharaDataLoadExecWeapon(LoadReq *r);             /* CharaDataLoadExecWeapon */
void CharaDataLoadExecStandard(LoadReq *r, int *start, int *end, int mode);    /* CharaDataLoadExecStandard */
void sh2gfw_Delete_Model_from_CharaID(int id);                 /* sh2gfw_Delete_Model_from_CharaID */
void func_00285680(int file, char *addr);
void shQzero(void *p, int n);         /* shQzero */
void sh2gfw_LoadInit_CharaModelData(ModelParam *p);          /* sh2gfw_LoadInit_CharaModelData */
void sh2gfw_LoadMemorySet_CharaModelData(ModelParam *p, char **a, char **b, char **c, char **d);
void sh2gfw_LOAD_CharaModelData(void);                   /* sh2gfw_LOAD_CharaModelData */
int fsSync(int a, int h);            /* fsSync */
void sh2gfw_SyncInit_ChacterModelData(void);                   /* sh2gfw_SyncInit_ChacterModelData */
SubCharacter *shCharacter_Manage_GetCharacterList(void);
void shCharacter_Manage_SetDataAdresss(SubCharacter *c);

void CharaDataLoadExec(LoadReq *req, int n, int mode) {
    ModelParam param[32];
    int i;
    int k;
    int m;
    SubCharacter *c;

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
            CharaDataLoadExecItem(&req[i]);
            break;
        case 2:
            CharaDataLoadExecJames(&req[i]);
            break;
        case 3:
            CharaDataLoadExecWeapon(&req[i]);
            break;
        case 4:
            CharaDataLoadExecStandard(req, &i, &n, mode);
            break;
        }
    }
    if (mode & 4) {
        if (req[i].kind != req[i].x04) {
            sh2gfw_Delete_Model_from_CharaID(req[i].x04);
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
    shQzero(param, 0x280);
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
        sh2gfw_LoadInit_CharaModelData(param);
    }
    m = 0;
    for (i = 0; i < n; i++) {
        if (req[i].type != 4 || req[i].s0.load != 0 || req[i].s1.load != 0 || req[i].s2.load != 0 ||
            req[i].s3.load != 0) {
            sh2gfw_LoadMemorySet_CharaModelData(&param[m], &req[i].s0.addr, &req[i].s1.addr, &req[i].s3.addr, &req[i].s2.addr);
            m++;
        }
    }
    if (k != 0) {
        sh2gfw_LOAD_CharaModelData();
    }
    if (!(mode & 1)) {
        fsSync(0, -1);
        for (i = 0; i < n; i++) {
            if (req[i].x04 != 0) {
                sh2gfw_Delete_Model_from_CharaID((short)req[i].x04);
            }
        }
        sh2gfw_SyncInit_ChacterModelData();
        for (c = shCharacter_Manage_GetCharacterList(); c != 0; c = c->next) {
            shCharacter_Manage_SetDataAdresss(c);
        }
    }
}
