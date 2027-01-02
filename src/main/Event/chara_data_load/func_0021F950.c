/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
#include "Event/chara_data_load.h"
#include "Event/chara_data_load_local.h"
/* CharaDataLoadExec (src/Event/chara_data_load.c, beta debug symbols) */
typedef struct {
    int model_fid;                /* 0x00 */
    int anime_fid;                /* 0x04 */
    int cluster_fid;                /* 0x08 */
    int shadow_fid;                /* 0x0C */
    int mid;                /* 0x10 */
} ModelParam;
extern MemAdmin D_011F2B40[];
void CharaDataLoadExecItem(CharaData_EntryList *r);
void CharaDataLoadExecJames(CharaData_EntryList *r);             /* CharaDataLoadExecJames */
void CharaDataLoadExecWeapon(CharaData_EntryList *r);             /* CharaDataLoadExecWeapon */
void CharaDataLoadExecStandard(CharaData_EntryList *r, int *start, int *end, int mode);    /* CharaDataLoadExecStandard */
void sh2gfw_Delete_Model_from_CharaID(int id);                 /* sh2gfw_Delete_Model_from_CharaID */
void LoadBgEventFileLoad(int file, char *addr);
void shQzero(void *p, int n);         /* shQzero */
void sh2gfw_LoadInit_CharaModelData(ModelParam *p);          /* sh2gfw_LoadInit_CharaModelData */
void sh2gfw_LoadMemorySet_CharaModelData(ModelParam *p, char **a, char **b, char **c, char **d);
void sh2gfw_LOAD_CharaModelData(void);                   /* sh2gfw_LOAD_CharaModelData */
int fsSync(int a, int h);            /* fsSync */
void sh2gfw_SyncInit_ChacterModelData(void);                   /* sh2gfw_SyncInit_ChacterModelData */
SubCharacter *shCharacter_Manage_GetCharacterList(void);
void shCharacter_Manage_SetDataAdresss(SubCharacter *c);

void CharaDataLoadExec(CharaData_EntryList *req, int n, int mode) {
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
        switch (req[i].category) {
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
        if (req[i].kind != req[i].delete) {
            sh2gfw_Delete_Model_from_CharaID(req[i].delete);
        }
        for (i = 0; i < n; i++) {
            if (req[i].model.load != 0 && (int)req[i].model.file != 0) {
                LoadBgEventFileLoad((int)req[i].model.file, (char *)req[i].model.adress);
            }
            if (req[i].animation.load != 0 && (int)req[i].animation.file != 0) {
                LoadBgEventFileLoad((int)req[i].animation.file, (char *)req[i].animation.adress);
            }
            if (req[i].cluster.load != 0 && (int)req[i].cluster.file != 0) {
                LoadBgEventFileLoad((int)req[i].cluster.file, (char *)req[i].cluster.adress);
            }
            if (req[i].shadow.load != 0 && (int)req[i].shadow.file != 0) {
                LoadBgEventFileLoad((int)req[i].shadow.file, (char *)req[i].shadow.adress);
            }
        }
        return;
    }
    shQzero(param, 0x280);
    k = 0;
    for (i = 0; i < n; i++) {
        if (req[i].category != 4 || req[i].model.load != 0 || req[i].animation.load != 0 || req[i].shadow.load != 0 ||
            req[i].cluster.load != 0) {
            if (req[i].model.load != 0) {
                param[k].model_fid = (int)req[i].model.file;
            }
            if (req[i].animation.load != 0) {
                param[k].anime_fid = (int)req[i].animation.file;
            }
            if (req[i].shadow.load != 0) {
                param[k].shadow_fid = (int)req[i].shadow.file;
            }
            if (req[i].cluster.load != 0) {
                param[k].cluster_fid = (int)req[i].cluster.file;
            }
            param[k].mid = req[i].kind;
            k++;
        }
    }
    if (k != 0) {
        param[k].cluster_fid = 0;
        param[k].shadow_fid = 0;
        param[k].anime_fid = 0;
        param[k].model_fid = 0;
        param[k].mid = -1;
        sh2gfw_LoadInit_CharaModelData(param);
    }
    m = 0;
    for (i = 0; i < n; i++) {
        if (req[i].category != 4 || req[i].model.load != 0 || req[i].animation.load != 0 || req[i].shadow.load != 0 ||
            req[i].cluster.load != 0) {
            sh2gfw_LoadMemorySet_CharaModelData(&param[m], &(char *)req[i].model.adress, &(char *)req[i].animation.adress, &(char *)req[i].cluster.adress, &(char *)req[i].shadow.adress);
            m++;
        }
    }
    if (k != 0) {
        sh2gfw_LOAD_CharaModelData();
    }
    if (!(mode & 1)) {
        fsSync(0, -1);
        for (i = 0; i < n; i++) {
            if (req[i].delete != 0) {
                sh2gfw_Delete_Model_from_CharaID((short)req[i].delete);
            }
        }
        sh2gfw_SyncInit_ChacterModelData();
        for (c = shCharacter_Manage_GetCharacterList(); c != 0; c = c->next) {
            shCharacter_Manage_SetDataAdresss(c);
        }
    }
}
