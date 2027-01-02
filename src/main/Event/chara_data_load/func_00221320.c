/* CFLAGS: -O2,p */
/* charaDataRegister: a name of ours, the original name is not known */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { int file; char *addr; int size; } AdmSlot;
typedef struct { signed char ctgry; signed char state; short kind; AdmSlot s0; AdmSlot s1; AdmSlot s2; AdmSlot s3; } MemAdmin;
typedef struct { int x00; int x04; int x08; int x0C; int x10; } ModelParam;
typedef struct { char *addr; int size; int flag; } LoadSlot;
extern MemAdmin D_011F2B40[]; extern LoadSlot stage_anim[8];
int SeekMemAdminKind(int kind); void CharaDataInfoFree(MemAdmin *admin_p, int del); int FcGetFileSize(int file);
void sh2gfw_Delete_Model_from_CharaID(int id); void shQzero(void *p, int n); void sh2gfw_LoadInit_CharaModelData(ModelParam *p);
void sh2gfw_LoadMemorySet_CharaModelData(ModelParam *p, char **a, char **b, char **c, char **d); void sh2gfw_LOAD_CharaModelData(void); void sh2gfw_SyncInit_ChacterModelData(void);
SubCharacter *shCharacter_Manage_GetCharacterList(void); void shCharacter_Manage_SetDataAdresss(SubCharacter *c);
char *charaDataRegister(int kind, int file, char *addr, int del) { ModelParam param[2]; int i; int j; char *old; SubCharacter *c; i = SeekMemAdminKind(kind); old = D_011F2B40[i].s1.addr; if (del) { CharaDataInfoFree(&D_011F2B40[i], 2); for (j = 0; j < 8; j++) { if (stage_anim[j].addr == addr) { stage_anim[j].addr = 0; } } } else { for (j = 0; j < 8; j++) { if (stage_anim[j].addr == addr) { stage_anim[j].addr = D_011F2B40[i].s1.addr; stage_anim[j].size = D_011F2B40[i].s1.size; } } } D_011F2B40[i].s1.file = file; D_011F2B40[i].s1.addr = addr; D_011F2B40[i].s1.size = (FcGetFileSize(file) + 0x1FFF) & ~0x1FFF; shQzero(param, sizeof(param)); param[0].x10 = kind; param[1].x10 = -1; sh2gfw_LoadInit_CharaModelData(param); sh2gfw_LoadMemorySet_CharaModelData(param, &D_011F2B40[i].s0.addr, &D_011F2B40[i].s1.addr, &D_011F2B40[i].s3.addr, &D_011F2B40[i].s2.addr); sh2gfw_LOAD_CharaModelData(); sh2gfw_Delete_Model_from_CharaID(kind); sh2gfw_SyncInit_ChacterModelData(); for (c = shCharacter_Manage_GetCharacterList(); c != 0; c = c->next) { shCharacter_Manage_SetDataAdresss(c); } return old; }
