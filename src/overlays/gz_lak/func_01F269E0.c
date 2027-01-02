/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
s32 CharaWorkCreate();
void charaSetPlayAnime10B();
extern s32 D_01F273D0;
extern s32 D_3D3360;
extern s32 D_3D3378;
extern QuadWord D_01F27410;

void func_01F269E0(void) {
    QuadWordVec v;
    QuadWord q;
    QuadWordVec *pv;
    QuadWord *src;
    QuadWord *pq;

    if (!((*(volatile u32 *)0x011377DC >> 27) & 1)) {
        CharaDataLoadDemo(&D_01F273D0, 0);
        *(s32 *)0x01F27500 = charaDataRead(&D_3D3360, 0x200);
        *(s32 *)0x01F27508 = charaDataRead(&D_3D3378, 0x200);
        fsSync(0, -1);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 1.5707964f;
        src = &D_01F27410;
        pq = &q;
        *pq = *src;
        charaSetPlayAnime10B(CharaWorkCreate(0x10B, 0, pq, pv, 0), 0x36);
    }
}
