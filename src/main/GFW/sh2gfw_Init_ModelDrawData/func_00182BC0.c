/* sh2gfw_Delete_Model_from_CharaID (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */

#include "sh2_types.h"
sh2gfw_ModelDraw_MAN *sh2gfw_Get_pMD();
int Delete_Model(sh2gfw_ModelDraw_MAN *);

int sh2gfw_Delete_Model_from_CharaID(void) {
    sh2gfw_ModelDraw_MAN *p = sh2gfw_Get_pMD();

    if (p == 0 || (int)p->sh_Model == 0) {
        return -1;
    }
    return Delete_Model(p);
}
