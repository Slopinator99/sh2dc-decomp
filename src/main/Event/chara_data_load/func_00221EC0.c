/* CFLAGS: -O2,p */
/* CharaDataBackInit (src/Event/chara_data_load.c, beta debug symbols) */
#include "sub_character.h"
typedef struct {
    int id;
    char pad4[0x10];
} CharaItem;
typedef struct {
    signed char ctgry;
    char pad1[7];
    int x08;
    char pad0C[8];
    int x14;
    char pad18[8];
    int x20;
    char pad24[8];
    int x2C;
    char pad30[4];
} MemAdmin;
int SeekMemAdminKind(int id);          /* SeekMemAdminKind */
void sh2gfw_Delete_Model_from_CharaID(int id);         /* sh2gfw_Delete_Model_from_CharaID */
void sh2gfw_ModelDrawInit_for_BackgroundLoad(int id, int a, int b, int c, int d); /* sh2gfw_ModelDrawInit_for_BackgroundLoad */
SubCharacter *shCharacter_Manage_GetCharacterList(void);         /* shCharacter_Manage_GetCharacterList */
void shCharacter_Manage_SetDataAdresss(SubCharacter *c);       /* shCharacter_Manage_SetDataAdresss */
extern MemAdmin D_011F2B40[];

void CharaDataBackInit(CharaItem *list) {
    int i;
    CharaItem *p;
    int k;
    SubCharacter *c;
    int id;

    i = 0;
    while (list != 0 && (id = (p = &list[i])->id) != 0) {
        k = SeekMemAdminKind(id);
        sh2gfw_Delete_Model_from_CharaID(p->id);
        {
            int a1 = D_011F2B40[k].x08;
            int a2 = D_011F2B40[k].x14;
            int a3 = D_011F2B40[k].x2C;
            int t0 = D_011F2B40[k].x20;
            sh2gfw_ModelDrawInit_for_BackgroundLoad(p->id, a1, a2, a3, t0);
        }
        i++;
        asm { nop }
    }
    c = shCharacter_Manage_GetCharacterList();
    while (c != 0) {
        shCharacter_Manage_SetDataAdresss(c);
        c = c->next;
    }
}
