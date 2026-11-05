/* sh2gfw_Delete_Model_from_CharaID (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x10];
    int f10;
} S;

S *sh2gfw_Get_pMD();
int Delete_Model(S *);

int sh2gfw_Delete_Model_from_CharaID(void) {
    S *p = sh2gfw_Get_pMD();

    if (p == 0 || p->f10 == 0) {
        return -1;
    }
    return Delete_Model(p);
}
