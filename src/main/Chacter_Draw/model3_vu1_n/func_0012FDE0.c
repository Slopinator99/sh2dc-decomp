/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 next; s8 p4[0x3E]; u8 id; } Pt; typedef struct { s8 p[0x24]; s32 parts; } M;
typedef struct { u32 cur, top; s32 a[6]; } K;
extern s32 D_00453800, D_00453808;
s32 ktVif1PkBufNext(void); void MakeData1(void); void func_002BCA00(K *, s32); s32 sh2gfw_get_Charaid(void); void func_0012E9D0(K *, s32); s32 sh2gfw_get_TBChangeVU1num(void); s32 sh2gfw_get_ModelChangeTB(s32); s32 Model3WorkEquipmentFlag(void *, s32); void DrawPart1(Pt *, K *);
void func_002BCBD8(K *, s32); void func_002BCE10(K *, s32); s32 sh2gfw_get_ModelIndexTB(s32); void sh2gfw_Thr_Chracter_d1d2SyncKick(u32, s32); void TiniEnv(K *); void func_002BCA20(K *); s32 d1cSend(s32); void sh2gfw_set_CharaD1CID(s32);
void DrawParts1(M *model, void *work) {
    u32 pb;
    K packet;
    K *pk;
    Pt *part;
    s32 i;
    u32 top;
    s32 st;
    s32 en;

    pb = ktVif1PkBufNext();
    pk = &packet;
    part = (Pt *)((s8 *)model + model->parts);
    D_00453800 = 1;
    D_00453808 = 0x1F0;
    MakeData1();
    func_002BCA00(pk, (pb & 0xFFFFFFF) | 0x20000000);
    top = packet.top;
    func_0012E9D0(pk, sh2gfw_get_Charaid());
    for (i = 0; i < sh2gfw_get_TBChangeVU1num(); i++) {
        st = sh2gfw_get_ModelChangeTB(i);
        en = sh2gfw_get_ModelChangeTB(i + 1);
        for (; st < en; st++, part = (Pt *)((s8 *)part + part->next)) {
            s32 id = part->id;

            if (Model3WorkEquipmentFlag(work, id)) {
                DrawPart1(part, pk);
            }
        }
        func_002BCBD8(pk, 0);
        func_002BCE10(pk, 0x11000000);
        func_002BCE10(pk, 0);
        sh2gfw_Thr_Chracter_d1d2SyncKick(top, sh2gfw_get_ModelIndexTB(i));
        top = pk->cur;
    }
    TiniEnv(pk);
    func_002BCBD8(pk, 0);
    func_002BCE10(pk, 0x11000000);
    func_002BCE10(pk, 0);
    func_002BCA20(pk);
    sh2gfw_set_CharaD1CID(d1cSend(top & 0xFFFFFFF));
}
