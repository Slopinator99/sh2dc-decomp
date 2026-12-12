/* CFLAGS: -O2,p */
/* CharaDataBackInit (src/Event/chara_data_load.c, beta debug symbols) */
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
typedef struct Chara {
    char pad000[0x1DC];
    struct Chara *next;     /* 0x1DC */
} Chara;
int func_002220F0(int id);          /* SeekMemAdminKind */
void func_00182BC0(int id);         /* sh2gfw_Delete_Model_from_CharaID */
void func_00182970(int id, int a, int b, int c, int d); /* sh2gfw_ModelDrawInit_for_BackgroundLoad */
Chara *func_001D1790(void);         /* shCharacter_Manage_GetCharacterList */
void func_001D17A0(Chara *c);       /* shCharacter_Manage_SetDataAdresss */
extern MemAdmin D_011F2B40[];

void func_00221EC0(CharaItem *list) {
    int i;
    CharaItem *p;
    int k;
    Chara *c;
    int id;

    i = 0;
    while (list != 0 && (id = (p = &list[i])->id) != 0) {
        k = func_002220F0(id);
        func_00182BC0(p->id);
        {
            int a1 = D_011F2B40[k].x08;
            int a2 = D_011F2B40[k].x14;
            int a3 = D_011F2B40[k].x2C;
            int t0 = D_011F2B40[k].x20;
            func_00182970(p->id, a1, a2, a3, t0);
        }
        i++;
        asm { nop }
    }
    c = func_001D1790();
    while (c != 0) {
        func_001D17A0(c);
        c = c->next;
    }
}
