/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u32 cur, top; s32 a[6]; } K;
extern s32 D_00453800, D_00453808;
s32 ktVif1PkBufNext(void); void MakeData1(void); void sceVif1PkInit(K *, s32); s32 sh2gfw_get_Charaid(void); void modelSendFogParams(K *, s32); s32 sh2gfw_get_TBChangeVU1num(void); s32 sh2gfw_get_ModelChangeTB(s32); s32 Model3WorkEquipmentFlag(void *, s32); void DrawPart1(Part *, K *);
void sceVif1PkEnd(K *, s32); void sceVif1PkAddCode(K *, s32); s32 sh2gfw_get_ModelIndexTB(s32); void sh2gfw_Thr_Chracter_d1d2SyncKick(u32, s32); void TiniEnv(K *); void sceVif1PkTerminate(K *); s32 d1cSend(s32); void sh2gfw_set_CharaD1CID(s32);
void DrawParts1(sh_Model *model, void *work) {
    u32 pb;
    K packet;
    K *pk;
    Part *part;
    s32 i;
    u32 top;
    s32 st;
    s32 en;

    pb = ktVif1PkBufNext();
    pk = &packet;
    part = (Part *)((s8 *)model + model->vu1_parts_offset);
    D_00453800 = 1;
    D_00453808 = 0x1F0;
    MakeData1();
    sceVif1PkInit(pk, (pb & 0xFFFFFFF) | 0x20000000);
    top = packet.top;
    modelSendFogParams(pk, sh2gfw_get_Charaid());
    for (i = 0; i < sh2gfw_get_TBChangeVU1num(); i++) {
        st = sh2gfw_get_ModelChangeTB(i);
        en = sh2gfw_get_ModelChangeTB(i + 1);
        for (; st < en; st++, part = (Part *)((s8 *)part + part->size)) {
            s32 id = part->equipment_id;

            if (Model3WorkEquipmentFlag(work, id)) {
                DrawPart1(part, pk);
            }
        }
        sceVif1PkEnd(pk, 0);
        sceVif1PkAddCode(pk, 0x11000000);
        sceVif1PkAddCode(pk, 0);
        sh2gfw_Thr_Chracter_d1d2SyncKick(top, sh2gfw_get_ModelIndexTB(i));
        top = pk->cur;
    }
    TiniEnv(pk);
    sceVif1PkEnd(pk, 0);
    sceVif1PkAddCode(pk, 0x11000000);
    sceVif1PkAddCode(pk, 0);
    sceVif1PkTerminate(pk);
    sh2gfw_set_CharaD1CID(d1cSend(top & 0xFFFFFFF));
}
